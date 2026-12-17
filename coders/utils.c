/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: paduarte <paduarte@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 17:28:24 by paduarte          #+#    #+#             */
/*   Updated: 2026/12/17 17:28:34 by paduarte         ###   ########.fr       */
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
// Segundos a milisegundos + microsegundos a milisegundos

long long get_time_ms(void) {
    struct timeval tv;

    gettimeofday(&tv, NULL);
    return (tv.tv_sec * 1000LL) + (tv.tv_usec / 1000);
}