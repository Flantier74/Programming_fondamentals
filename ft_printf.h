/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cribstei <cribstei@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/28 11:58:55 by cribstei          #+#    #+#             */
/*   Updated: 2026/05/04 12:54:45 by cribstei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdio.h>
# include <unistd.h>
# include <stdlib.h>
# include <string.h>
# include <fcntl.h>
# include <stdarg.h>

# define DECIMAL "0123456789"
# define HEXA_LOWER "0123456789abcdef"
# define HEXA_UPPER "0123456789ABCDEF"

int		ft_printf(const char *str, ...);
void	ft_putchar_c(char c, int *i);
void	ft_putstr_s(char *s, int *i);
void	ft_putuint_p(unsigned long ptr, int *i);
void	ft_putnbr_d(int n, int *i);
void	ft_putuint_u(unsigned int nbr, int *i);
void	ft_put_hexa_xl(unsigned long nbr, int *i);
void	ft_put_hexa_xu(unsigned long nbr, int *i);
size_t	ft_strlen(const char *str);

#endif