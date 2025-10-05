/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   calculate.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tomvaroux <tomvaroux@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/21 17:25:56 by tomvaroux         #+#    #+#             */
/*   Updated: 2025/09/24 13:23:49 by tomvaroux        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/fractol.h"

//use in create_fractal_image()
int	calculate_burningship(double cr, double ci, int max_iter)
{
	int		iter;
	double	zr;
	double	zi;
	double	tmp;

	iter = 0;
	zr = 0.0;
	zi = 0.0;
	while ((((zr * zr) + (zi * zi)) <= 4.0) && (iter < max_iter))
	{
		tmp = (zr * zr) - (zi * zi) + cr;
		zi = ((2 * fabs(zr) * fabs(zi)) + ci);
		zr = tmp;
		iter++;
	}
	return (iter);
}

//use in create_fractal_image()
int	calculate_julia(double cr, double ci, int max_iter, t_coordinate c)
{
	int		iter;
	double	zr;
	double	zi;
	double	tmp;

	iter = 0;
	zr = c.co_r;
	zi = c.co_i;
	while ((((zr * zr) + (zi * zi)) <= 4.0) && (iter < max_iter))
	{
		tmp = (zr * zr) - (zi * zi) + cr;
		zi = ((2 * zr * zi) + ci);
		zr = tmp;
		iter++;
	}
	return (iter);
}

//use in create_fractal_image()
int	calculate_mandelbrot(double cr, double ci, int max_iter)
{
	int		iter;
	double	zr;
	double	zi;
	double	tmp;

	iter = 0;
	zr = 0.0;
	zi = 0.0;
	while ((((zr * zr) + (zi * zi)) <= 4.0) && (iter < max_iter))
	{
		tmp = (zr * zr) - (zi * zi) + cr;
		zi = ((2 * zr * zi) + ci);
		zr = tmp;
		iter++;
	}
	return (iter);
}
