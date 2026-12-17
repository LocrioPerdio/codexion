/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_simulation.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: paduarte <paduarte@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 11:48:00 by paduarte          #+#    #+#             */
/*   Updated: 2026/12/17 20:34:00 by paduarte         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "codexion.h"

t_coder	*create_coder(int n)
{
	t_coder	*coder;

	coder = (t_coder *)malloc(sizeof(t_coder));
	if (!coder)
		return (NULL);
	coder->id = n;
	coder->state = 0;
	coder->compiles_done = 0;
	coder->left_dongle = NULL;
	coder->right_dongle = NULL;
	return (coder);
}

t_list	**create_crew(t_config *config)
{
	int		i;
	t_list	**coders;
	t_list	*coder;

	i = 1;
	coders = (t_list **)malloc(sizeof(t_list));
	if (!coders)
		return (NULL);
	coder = (t_list *)malloc(sizeof(t_list));
	if (!coder)
		return (NULL);
	while (i <= config->number_of_coders)
	{	
		coder = ft_lstnew(create_coder(i));
		ft_lstadd_back(coders, coder);
		//printf("%d", config->number_of_coders);
		i++;
	}
	make_circular(coders);
	return(coders);
}

void init_simulation(t_config *config)
{
	t_list **crew;
	long long start;

	crew = NULL;
	crew = create_crew(config);
	start = get_time_ms();
	printf("%lld\n", start);
	printf("%d", ft_lstsize(*crew));
}
