/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_threads.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: paduarte <paduarte@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 11:48:00 by paduarte          #+#    #+#             */
/*   Updated: 2026/12/16 15:47:43 by paduarte         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "codexion.h"

t_coder	*create_coder(int n)
{
	t_coder	*coder;

	coder = (t_coder *)malloc(sizeof(t_coder));
	if (!coder)
		return (NULL);
	pthread_create(&coder->thread, NULL, (void *)coder, NULL);
	coder->id = n;
	coder->state = 0;
	coder->compiles_done = 0;
	coder->has_left_dongle = 0;
	coder->has_right_dongle = 0;
	return (coder);
}

t_list	**create_workspace(t_config *config)
{
	int		i;
	int		index;
	t_list	**coders;
	t_list	*coder;

	i = 1;
	coders = (t_list **)malloc(sizeof(t_list));
	if (!coders)
		return (NULL);
	coder = (t_list *)malloc(sizeof(t_list));
	if (!coder)
		return (NULL);
	while (i < config->number_of_coders)
	{	
		index = 1;
		coder = ft_lstnew(create_coder(index++));
		ft_lstadd_back(coders, coder);
		printf("%d", config->number_of_coders);
		i++;
	}
	return(coders);
}
