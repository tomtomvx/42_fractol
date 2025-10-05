/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   error.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvaroux <tvaroux@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/20 22:54:32 by tomvaroux         #+#    #+#             */
/*   Updated: 2025/09/24 20:07:11 by tvaroux          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/fractol.h"

// use in check_error_code()
void	put_error(char *str)
{
	ft_putendl_fd(str, 2);
	exit(1);
}

// use in main(), init()
void	error(t_env *e, int error_code)
{
	ft_printf("error code is %d\n", error_code);
	if (1 == error_code)
	{
		free(e);
		error_code--;
	}
	if (0 == error_code)
	{
		put_error("Error: Wrong format...;;\n\
Try this format: ./fractol <fractal>\n\
If you want to specify a fixed value for Julia,\n \
try this: ./fractol <fractal> <real value> <imaginary value>\n\
Available fractals: mandelbrot, julia, burningship");
	}
	else if (2 == error_code)
	{
		free(e);
		put_error("Error: malloc failed");
	}
	else if (3 == error_code)
	{
		free(e);
		put_error("Error: Invalid format\n\
All but JULIA accept only two arguments");
	}
}
