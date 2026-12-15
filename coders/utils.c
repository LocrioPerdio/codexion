/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: paduarte <paduarte@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 17:28:24 by paduarte          #+#    #+#             */
/*   Updated: 2026/12/15 22:56:26 by paduarte         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "codexion.h"

void	ft_bzero(void *s, size_t n)
{
	memset(s, '\0', n);
}

void show_error(char *str)
{
    printf("%s", str);
    exit(1);
}

int	ft_isdigit(int c)
{
	return (c >= 48 && c <= 57);
}
