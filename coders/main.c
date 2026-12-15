/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: paduarte <paduarte@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 12:12:32 by paduarte          #+#    #+#             */
/*   Updated: 2026/12/15 20:01:36 by paduarte         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "codexion.h"

int main(int argc, char **argv)
{
    t_config    config;
    
    ft_bzero(&config, sizeof(t_config));
    parse_args(argc, argv, &config);
    printf("ok");
    return 0;
}
