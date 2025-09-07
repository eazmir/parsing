/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eazmir <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/21 15:36:03 by eazmir            #+#    #+#             */
/*   Updated: 2025/08/21 15:36:05 by eazmir           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "config/config.h"
#include "debug/debug.h"
#include "include/parsing.h"

int	main(int ac, char **args)
{
	t_cub		*game;
	t_texturse	*txt;

	(void)ac;
	init_game(&game, &txt, args[1]);
	debug_game(game, txt);
	ft_malloc(0, 0);
}
