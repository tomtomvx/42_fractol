/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvaroux <tvaroux@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/20 18:54:47 by tomvaroux         #+#    #+#             */
/*   Updated: 2025/09/24 19:45:28 by tvaroux          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/fractol.h"

int	main(int argc, char **argv)
{
	t_env	*e;

	if (!(argc == 2 || argc == 4))
		error(e, 0);
	e = malloc(sizeof(t_env));
	if (!e)
		error(e, 2);
	init(e, argc, argv);
	draw_fractal(e);
	hook_mlx(e);
	mlx_loop(e->mlx);
	return (0);
}
