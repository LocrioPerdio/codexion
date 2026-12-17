/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: paduarte <paduarte@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 12:12:32 by paduarte          #+#    #+#             */
/*   Updated: 2026/12/17 17:16:20 by paduarte         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "codexion.h"

int	main(int argc, char **argv)
{
	t_config	config;
    
	ft_bzero(&config, sizeof(t_config));
	parse_args(argc, argv, &config);
    init_simulation(&config);
    //test = create_coder(1);
    //pthread_create(&test->coder_thread, NULL, compile, NULL);
   // pthread_join(test->coder_thread, NULL);
	printf("ok");
	//printf("%d", config.dongle_cooldown);
	return (0);
}
