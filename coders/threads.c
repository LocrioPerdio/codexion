/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   threads.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: paduarte <paduarte@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 16:09:11 by paduarte          #+#    #+#             */
/*   Updated: 2026/12/17 16:44:09 by paduarte         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "codexion.h"

void *compile(){
    printf("compilando desde un hilo");
    return NULL;
}

void *debug(){
    printf("debugging");
    return NULL;
}

void *refactor(){
    printf("refactoring");
    return NULL;
}

