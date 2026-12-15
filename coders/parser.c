/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parser.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: paduarte <paduarte@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 12:00:56 by paduarte          #+#    #+#             */
/*   Updated: 2026/12/15 20:06:24 by paduarte         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "codexion.h"

void parse_args(int argc, char **argv, t_config *config)
{
    int i;
    
    i = 1;
    if (argc == 9)
    {
        while (argv[i])
            {
            check_arg(argv[i], config);
            i++;
            }
    }
    else
    {
        printf("there must be 9 arguments");
        exit(1);
    }
}
void check_arg(char *argv, t_config *config)
{
    char **splitted;
    
    splitted = ft_split(argv, '=');
    if (!strcmp(splitted[0], "number_of_coders"))
        config->number_of_coders=atoi(splitted[1]);
    else if (!strcmp(splitted[0], "time_to_burnout"))
        config->time_to_burnout=atoi(splitted[1]);
    else if (!strcmp(splitted[0], "time_to_compile"))
        config->time_to_compile=atoi(splitted[1]);
    else if (!strcmp(splitted[0], "time_to_refactor"))
        config->time_to_refactor=atoi(splitted[1]);
    else if (!strcmp(splitted[0], "time_to_debug"))
        config->time_to_debug=atoi(splitted[1]);
    else if (!strcmp(splitted[0], "number_of_compiles_required"))
        config->number_of_compiles_required=atoi(splitted[1]);
    else if (!strcmp(splitted[0], "dongle_cooldown"))
        config->dongle_cooldown=atoi(splitted[1]);
    else if (!strcmp(splitted[0], "scheduler"))
        {
            if ((!strcmp(splitted[1], "fifo")) || (!strcmp(splitted[1], "edf")))
            config->scheduler=splitted[1];
        }
    else
        show_error("wrong arguments");
}
