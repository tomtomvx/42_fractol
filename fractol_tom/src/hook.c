/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   hook.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvaroux <tvaroux@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/20 19:32:25 by tomvaroux         #+#    #+#             */
/*   Updated: 2025/09/24 20:07:43 by tvaroux          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/fractol.h"

// use in key_hook(), mouse_hook()
void	zoom(t_env *e, int code)
{
	if (C == code || SCROLL_DOWN == code)
	{
		e->f.re_ofs *= 1.42;
		e->f.im_ofs *= 1.42;
	}
	else if (V == code || SCROLL_UP == code)
	{
		e->f.re_ofs /= 1.42;
		e->f.im_ofs /= 1.42;
	}
}

// use in hook_mlx(), key_hook()
int	exit_fractal(t_env *e)
{
	if (e->i.img)
		mlx_destroy_image(e->mlx, e->i.img);
	if (e->win)
		mlx_destroy_window(e->mlx, e->win);
	if (e->mlx)
		mlx_destroy_display(e->mlx);
	if (e)
		free(e);
	exit(1);
	return (1);
}

//	use in hook_mlx()
int	mouse_hook(int mousecode, int x, int y, t_env *e)
{
	if (SCROLL_UP == mousecode || SCROLL_DOWN == mousecode)
		zoom(e, mousecode);
	draw_fractal(e);
	return (0);
}

	// use in hook_mlx()
int	key_hook(int keycode, t_env *e)
{
	if (ESC == keycode)
		exit_fractal(e);
	else if (UP == keycode || W == keycode)
		e->f.im_cen += (e->f.im_ofs / (WIN_H / 100));
	else if (DOWN == keycode || S == keycode)
		e->f.im_cen -= (e->f.im_ofs / (WIN_H / 100));
	else if (RIGHT == keycode || D == keycode)
		e->f.re_cen += (e->f.re_ofs / (WIN_W / 100));
	else if (LEFT == keycode || A == keycode)
		e->f.re_cen -= (e->f.re_ofs / (WIN_W / 100));
	else if (R == keycode)
		init_fractal(e);
	else if (Z == keycode)
		e->f.color_coef /= 1.42;
	else if (X == keycode)
		e->f.color_coef *= 1.42;
	else if (C == keycode || V == keycode)
		zoom(e, keycode);
	else if (B == keycode)
		e->f.max_iter /= 1.42;
	else if (N == keycode)
		e->f.max_iter *= 1.42;
	draw_fractal(e);
	return (1);
}

// use in main()
void	hook_mlx(t_env *e)
{
	mlx_key_hook(e->win, key_hook, e);
	mlx_mouse_hook(e->win, mouse_hook, e);
	mlx_hook(e->win, 17, 0, exit_fractal, e);
	ft_putendl_fd("Supported command: UP, DOWN, RIGHT, LEFT, \
W, A, S, D, R, Z, X, C, V, B, N, esc\nDon't tap too quickly please.", 1);
}

// // use in key_hook()
// double	change_color(double coco, int keycode)
// {
// 	if (Z == keycode)
// 		coco -= (0.42 * (coco - 0));
// 	else if (X == keycode)
// 		coco += (0.42 * (1 - coco));
// 	// if (Z == keycode)
// 	// 	coco /= 2;
// 	// else if (X == keycode)
// 	// 	coco *= 2;
// 	// return (coco);
// }
