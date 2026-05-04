/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cribstei <cribstei@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/29 18:56:19 by cribstei          #+#    #+#             */
/*   Updated: 2026/05/04 12:37:11 by cribstei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_putchar_c(char c, int *i)
{
	if (write(1, &c, 1))
		(*i)++;
}

void	ft_putstr_s(char *s, int *i)
{
	if (!s)
	{
		ft_putstr_s("(null)", i);
		return ;
	}
	while (*s)
		ft_putchar_c(*(s++), i);
}

void	ft_putuint_p(unsigned long ptr, int *i)
{
	unsigned long	baselen;

	baselen = ft_strlen(HEXA_LOWER);
	if (ptr >= baselen)
		ft_putuint_p(ptr / baselen, i);
	write(1, &HEXA_LOWER[ptr % baselen], 1);
	(*i)++;
}

void	ft_putnbr_d(int n, int *i)
{
	long	nbr;

	nbr = (long)n;
	if (nbr < 0)
	{
		ft_putchar_c('-', i);
		nbr = -nbr;
	}
	if (nbr >= 10)
		ft_putnbr_d(nbr / 10, i);
	write(1, &DECIMAL[nbr % 10], 1);
	(*i)++;
}
