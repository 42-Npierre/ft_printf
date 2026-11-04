/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npierre <npierre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 15:01:37 by npierre           #+#    #+#             */
/*   Updated: 2026/11/04 18:08:08 by npierre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <stdio.h>

int main ()
{
	int	c = 't';
	char	*test = "pouf";
	int		len;
	int		len2;

	// ft_printf.c();
	// len = printf("character: %c \n chaine de charactere: %s \n pointeur adresse %p\n decimal: %d \n integer: %i \n unsigned: %u \n hexamin: %x \n hexamax: %X \n 100%% \n \n", 't', "test", "ouioui", 042, 042, 122, 422, 422);
	len = ft_printf("character: %c \n chaine de charactere: %s \n ceci est apressssss \n \n", c, test);
	len2 = ft_printf("character: %c \n chaine de charactere: %s \n ceci est apressssss \n \n", c, test);

	printf("%d\n", len);
	printf("%d\n", len2);
}


