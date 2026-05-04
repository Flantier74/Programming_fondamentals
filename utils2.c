/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils2.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cribstei <cribstei@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/30 12:21:21 by cribstei          #+#    #+#             */
/*   Updated: 2026/04/30 16:51:10 by cribstei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_putuint_u(unsigned int nbr, int *i)
{
	if (nbr >= 10)
		ft_putuint_u(nbr / 10, i);
	write(1, &DECIMAL[nbr % 10], 1);
	(*i)++;
}

void	ft_put_hexa_xl(unsigned long nbr, int *i)
{
	unsigned long	baselen;

	baselen = ft_strlen(HEXA_LOWER);
	if (nbr >= baselen)
		ft_put_hexa_xl(nbr / baselen, i);
	write(1, &HEXA_LOWER[nbr % baselen], 1);
	(*i)++;
}

void	ft_put_hexa_xu(unsigned long nbr, int *i)
{
	unsigned long	baselen;

	baselen = ft_strlen(HEXA_UPPER);
	if (nbr >= baselen)
		ft_put_hexa_xu(nbr / baselen, i);
	write(1, &HEXA_UPPER[nbr % baselen], 1);
	(*i)++;
}
