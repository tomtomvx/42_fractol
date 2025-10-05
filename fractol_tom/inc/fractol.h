/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fractol.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvaroux <tvaroux@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/20 15:31:37 by tomvaroux         #+#    #+#             */
/*   Updated: 2025/09/24 20:09:38 by tvaroux          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FRACTOL_H
# define FRACTOL_H

# include <unistd.h>	// write, read, close
# include <fcntl.h>		// open
# include <stdlib.h>	// malloc, free, exit
// # include <stdarg.h>	// 
# include <stdio.h>		// perror, printf
# include <string.h>	// strerror
# include <math.h>		// math kansuuuu
# include <sys/time.h>	// gettimeofday()
// # include <mlx.h>		// minilibx! 校舎ではこっち？

# include "../mlx/mlx.h"// minilibx! mac bookではこっち

# include "../libft/src/libft.h"
# include "../libft/src/ft_printf.h"

# define WIN_W		800		// window width
# define WIN_H		600		// window hight

# define MANDELBROT		0
# define JULIA			1
# define BURNINGSHIP	2

//　keycodes　in Linux
# define ESC	65307

# define UP		65362
# define DOWN	65364
# define RIGHT	65363
# define LEFT	65361

# define W		119
# define A		97
# define S		115
# define D		100

# define R		114
# define Z		122
# define X		120
# define C		99
# define V		118
# define B		98
# define N		110

// mousecodes in Linux
# define SCROLL_UP 4
# define SCROLL_DOWN 5

// //　keycodes　in Mac
// # define ESC	53

// # define UP		126
// # define DOWN	125
// # define RIGHT	124
// # define LEFT	123

// # define W		13
// # define A		0
// # define S		1
// # define D		2

// # define R		15
// # define Z		6
// # define X		7
// # define C		8
// # define V		9
// # define B		11
// # define N		45

// // mousecodes in mac
// # define SCROLL_UP 4
// # define SCROLL_DOWN 5

typedef struct s_cooordinate
{
	int		x;
	int		y;
	double	co_r;
	double	co_i;
}	t_coordinate;

typedef struct s_frc
{
	double	re_cen;			// re center
	double	im_cen;			// im center
	double	re_ofs;			// re offset
	double	im_ofs;			// im offset
	double	color_coef;		// color coefficient
	int		max_iter;		// max number of iterations calculate
}	t_frc;

typedef struct s_img
{
	void	*img;
	char	*addr;
	int		bpp;			// bits_per_pixel
	int		line_len;		// line_length
	int		endian;
}	t_img;

typedef struct s_env
{
	void	*mlx;
	void	*win;
	int		fractal;
	int		iter;			// iterations calculate
	double	ja_cr;			// julia c real value
	double	ja_ci;			// julia c imaginary value
	t_img	i;
	t_frc	f;
}	t_env;

// error.c
void	error(t_env *e, int error_code);	// use in main(), init()

// init.c
void	init(t_env *e, int argc, char **argv);		// use in main()
void	init_fractal(t_env *e);				// use in init(), key_fook()

// draw.c
void	draw_fractal(t_env *e);				// use in main(), key_hook()

// calculate.c
int		calculate_mandelbrot(double cr, double ci, int max_iter);
											//use in create_fractal_image()
int		calculate_julia(double cr, double ci, int max_iter, t_coordinate c);
											//use in create_fractal_image()
int		calculate_burningship(double cr, double ci, int max_iter);
											//use in create_fractal_image()

// hook.c
void	hook_mlx(t_env *e);					// use in main()

#endif

// my recommendation julia list
// (0.285, 0.001i)
// (-0.7, 0.27015i)
// (-0.8, 0.156i)
// (-0.4, 0.6i)
// (-0.7, 0.324)