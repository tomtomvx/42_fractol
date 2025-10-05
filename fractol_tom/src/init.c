/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvaroux <tvaroux@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/20 23:05:44 by tomvaroux         #+#    #+#             */
/*   Updated: 2025/09/24 19:47:19 by tvaroux          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/fractol.h"

// use in init()
double	my_atof(const char *s)
{
	double	ret;
	double	nega_deci;

	ret = 0.0;
	nega_deci = 1.0;
	while (*s == ' ')
		s++;
	if (*s++ == '-')
		nega_deci *= -1;
	if (*s == '+')
		s++;
	while ('0' <= *s && *s <= '9')
		ret = ret * 10 + (*s++ - '0');
	if (*s == '.')
		s++;
	while ('0' <= *s && *s <= '9')
	{
		ret = ret * 10 + (*s - '0');
		nega_deci *= 0.1;
		s++;
	}
	ret *= nega_deci;
	return (ret);
}
// Invalid arguments are treated as 0.

// use in init(), key_fook()
void	init_fractal(t_env *e)
{
	e->f.re_cen = 0.0;
	e->f.im_cen = 0.0;
	e->f.re_ofs = 2.0;
	e->f.im_ofs = 1.5;
	e->f.color_coef = 1;
	e->f.max_iter = 42;
}

// use in init()
void	init_mlx(t_env *e)
{
	e->mlx = mlx_init();
	e->win = mlx_new_window(e->mlx, WIN_W, WIN_H, "fract-ol");
	e->i.img = mlx_new_image(e->mlx, WIN_W, WIN_H);
	e->i.addr = mlx_get_data_addr(e->i.img, \
&e->i.bpp, &e->i.line_len, &e->i.endian);
}

// use in main()
void	init(t_env *e, int argc, char **argv)
{
	if (0 == ft_strncmp(argv[1], "mandelbrot", 11))
		e->fractal = MANDELBROT;
	else if (0 == ft_strncmp(argv[1], "julia", 6))
		e->fractal = JULIA;
	else if (0 == ft_strncmp(argv[1], "burningship", 12))
		e->fractal = BURNINGSHIP;
	else
		error(e, 1);
	if ((argc != 2) && (e->fractal != JULIA))
		error(e, 3);
	if (argv[2] && argv[3])
	{
		e->ja_cr = my_atof(argv[2]);
		e->ja_ci = my_atof(argv[3]);
	}
	else
	{
		e->ja_cr = -0.7;
		e->ja_ci = 0.27015;
	}
	init_fractal(e);
	init_mlx(e);
}
