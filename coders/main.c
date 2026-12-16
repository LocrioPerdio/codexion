/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: paduarte <paduarte@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 12:12:32 by paduarte          #+#    #+#             */
/*   Updated: 2026/12/16 15:32:26 by paduarte         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "codexion.h"

int	main(int argc, char **argv)
{
	t_config	config;

	ft_bzero(&config, sizeof(t_config));
	parse_args(argc, argv, &config);
    create_workspace(&config);
	printf("ok");
	//printf("%d", config.dongle_cooldown);
	return (0);
}
