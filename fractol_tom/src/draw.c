/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   draw.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvaroux <tvaroux@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/21 22:28:47 by tomvaroux         #+#    #+#             */
/*   Updated: 2025/09/24 19:32:49 by tvaroux          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/fractol.h"

//use in create_fractal_image()
int	color_palette(int iter, int max, double color_coef)
{
	double	t;
	int		r;
	int		g;
	int		b;

	if (iter >= max)
		return (0x000000);
	t = (double)iter / (double)max;
	r = fmin(128, (int)(9 * (1 - t) * t * t * t * 255 * color_coef));
	g = fmin(255, (int)(15 * (1 - t) * (1 - t) * t * t * 255 * color_coef));
	b = fmin(192, \
		(int)(8.5 * (1 - t) * (1 - t) * (1 - t) * t * 255 * color_coef));
	return ((r << 16) | (g << 8) | (b << 0));
}

//use in create_fractal_image()
void	put_color_to_pixel(t_env *e, int x, int y, int color)
{
	char	*dst;

	dst = e->i.addr + ((y * e->i.line_len) + (x * e->i.bpp / 8));
	*(unsigned int *)dst = color;
}

// use in draw_fractal
void	create_fractal_image(t_env *e)
{
	t_coordinate	c;

	c.y = 0;
	while (c.y < WIN_H)
	{
		c.x = 0;
		while (c.x < WIN_W)
		{
			c.co_r = ((e->f.re_cen - e->f.re_ofs) + \
				(((double)c.x / WIN_W) * (2 * e->f.re_ofs)));
			c.co_i = ((e->f.im_cen + e->f.im_ofs) - \
				(((double)c.y / WIN_H) * (2 * e->f.im_ofs)));
			if (e->fractal == MANDELBROT)
				e->iter = calculate_mandelbrot(c.co_r, c.co_i, e->f.max_iter);
			else if (e->fractal == JULIA)
				e->iter = calculate_julia(e->ja_cr, e->ja_ci, e->f.max_iter, c);
			else if (e->fractal == BURNINGSHIP)
				e->iter = calculate_burningship(c.co_r, c.co_i, e->f.max_iter);
			put_color_to_pixel(e, c.x, c.y, \
color_palette(e->iter, e->f.max_iter, e->f.color_coef));
			c.x++;
		}
		c.y++;
	}
}

// use in main(), key_hook()
void	draw_fractal(t_env *e)
{
	create_fractal_image(e);
	mlx_put_image_to_window(e->mlx, e->win, e->i.img, 0, 0);
	if (MANDELBROT == e->fractal)
	{
		mlx_string_put(e->mlx, e->win, 52, 51, 0x000000, "Mandelbrot");
		mlx_string_put(e->mlx, e->win, 50, 50, 0xffffff, "Mandelbrot");
	}
	else if (JULIA == e->fractal)
	{
		mlx_string_put(e->mlx, e->win, 52, 51, 0x000000, "Julia");
		mlx_string_put(e->mlx, e->win, 50, 50, 0xffffff, "Julia");
	}
	else if (BURNINGSHIP == e->fractal)
	{
		mlx_string_put(e->mlx, e->win, 52, 51, 0x000000, "burningship");
		mlx_string_put(e->mlx, e->win, 50, 50, 0xffffff, "burningship");
	}
}
