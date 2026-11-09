/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npierre <npierre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 15:01:37 by npierre           #+#    #+#             */
/*   Updated: 2026/11/09 11:19:42 by npierre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <stdio.h>

int main ()
{
	int	c = 't';
	char	*test = "pouf";
	char	*adress = "patapouf";
	int		len;
	int		len2;

	ft_printf("OUIOUI BAGUETTE \n");
	// len = printf("character: %c \n chaine de charactere: %s \n pointeur adresse %p\n decimal: %d \n integer: %i \n unsigned: %u \n hexamin: %x \n hexamax: %X \n 100%% \n \n", 't', "test", "ouioui", 042, 042, 122, 422, 422);
	len = printf("character: %c \nchaine de charactere: %s \nlow hexa: %x \nupp hexa: %X \nadress: %p \nnombre I: %i \nnombre D: %d \nunsigned int: %u %% \n \n", c, test, -9, -1, (void *)adress, 42, 420, -200);
	len2 = ft_printf("character: %c \nchaine de charactere: %s \nlow hexa: %x \nupp hexa: %X \nadress: %p \nnombre I: %i \nnombre D: %d \nunsigned int: %u %% \n \n", c, test, -9, -1, (void *)adress, 42, 420, -200);

	printf("%d\n", len);
	printf("%d\n", len2);
}


