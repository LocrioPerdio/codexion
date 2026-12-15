/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parser.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: paduarte <paduarte@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 12:00:56 by paduarte          #+#    #+#             */
/*   Updated: 2026/12/16 00:17:20 by paduarte         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "codexion.h"

void	parse_args(int argc, char **argv, t_config *config)
{
	int	i;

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

void	check_arg(char *argv, t_config *config)
{
	char	**splitted;

	splitted = ft_split(argv, '=');
	if (!strcmp(splitted[0], "number_of_coders"))
		validate_coders(splitted, config);
	else if (!strcmp(splitted[0], "time_to_burnout") && !valid_time(splitted))
		config->time_to_burnout = atoi(splitted[1]);
	else if (!strcmp(splitted[0], "time_to_compile") && !valid_time(splitted))
		config->time_to_compile = atoi(splitted[1]);
	else if (!strcmp(splitted[0], "time_to_refactor") && !valid_time(splitted))
		config->time_to_refactor = atoi(splitted[1]);
	else if (!strcmp(splitted[0], "time_to_debug") && !valid_time(splitted))
		config->time_to_debug = atoi(splitted[1]);
	else if (!strcmp(splitted[0], "number_of_compiles_required")
		&& !valid_time(splitted))
		config->number_of_compiles_required = atoi(splitted[1]);
	else if (!strcmp(splitted[0], "dongle_cooldown") && !valid_time(splitted))
		config->dongle_cooldown = atoi(splitted[1]);
	else if (!strcmp(splitted[0], "scheduler"))
	{
		if ((!strcmp(splitted[1], "fifo")) || (!strcmp(splitted[1], "edf")))
			config->scheduler = splitted[1];
	}
	else
		show_error("wrong arguments");
}

void	validate_coders(char **splitted, t_config *config)
{
	int	coders;
	int	i;

	coders = 0;
	i = 0;
	if (!splitted[1])
		show_error("Missing coders number");
	while (splitted[1][i])
	{
		if (!ft_isdigit(splitted[1][i]))
			show_error("Coders number must be an integer");
		i++;
	}
	coders = atoi(splitted[1]);
	if (coders >= 2)
		config->number_of_coders = coders;
	else
		show_error("There must be at least two coders");
}

int	valid_time(char **splitted)
{
	int	timer;
	int	i;

	timer = 0;
	i = 0;
	if (!splitted[1])
		show_error("Missing time value");
	while (splitted[1][i])
	{
		if (!ft_isdigit(splitted[1][i]))
			show_error("Time values must be integers");
		i++;
	}
	timer = atoi(splitted[1]);
	if (timer <= 0)
		show_error("Value cannot be negative nor zero");
	else if (timer >= 180000)
		show_error("More than 3 minutes is not a reasoneable timer");
	return (0);
}
