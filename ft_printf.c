/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cribstei <cribstei@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/29 16:02:18 by cribstei          #+#    #+#             */
/*   Updated: 2026/06/03 19:50:54 by cribstei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static void	print_args(va_list args, char *str, int	*i)
{
	unsigned long	ptr;

	if (*str == 'c')
		ft_putchar_c((char)va_arg(args, int), i);
	if (*str == 's')
		ft_putstr_s(va_arg(args, char *), i);
	if (*str == 'p')
	{
		ptr = (unsigned long)va_arg(args, void *);
		if (!ptr)
			return (ft_putstr_s("(nil)", i));
		ft_putstr_s("0x", i);
		ft_putuint_p(ptr, i);
	}
	if ((*str == 'd') || (*str == 'i'))
		ft_putnbr_d(va_arg(args, int), i);
	if (*str == 'u')
		ft_putuint_u(va_arg(args, unsigned int), i);
	if (*str == 'x')
		ft_put_hexa_xl(va_arg(args, unsigned int), i);
	if (*str == 'X')
		ft_put_hexa_xu(va_arg(args, unsigned int), i);
	if (*str == '%')
		ft_putchar_c('%', i);
}

int	ft_printf(const char *str, ...)
{
	va_list		args;
	int			i;

	va_start(args, str);
	i = 0;
	if (!str && !*str)
		return (-1);
	while (*str)
	{
		if (*str != '%')
			i += write(1, str, 1);
		else
		{
			if (!*(++str))
				return (-1);
			print_args(args, (char *)str, &i);
		}
		str++;
	}
	va_end (args);
	return (i);
}

/* int	main(void)
{
	char			*str;
	char			c;
	char			*str_test;
	int				i;
	unsigned int 	u;
	unsigned int	x;
	int				res;

	c = 'a';
	str_test = "Hello world";
	i = -2147483648;
	u = -1;
	x = -255;
	str = "Verif type char: %c\n"
		"Verif type string: %s\n"
		"Verif type pointeur %p\n"
		"Verif type decimal: %d\n"
		"Verif type integer %i\n"
		"Verif type unsigned %u\n"
		"Verif type hexa_lower: %x\n"
		"Verif type hexa_upper: %X\n"
		"Verif caractere special %%\n";
		
	res = ft_printf(str, c, str_test, str_test, i, i, u, x, x);
	printf("Nombre de caracteres imprimes: %d\n\n", res);
	res = printf(str, c, str_test, str_test, i, i, u, x, x);
	printf("Nombre de caracteres imprimes: %d\n", res);

	printf("\nCas d'erreur\n");
	
	printf("Char nul\n");
	res = ft_printf("%c", 0);
	printf("Nombre de caracteres imprimes: %d\n", res);
	res = printf("%c", 0);
	printf("Nombre de caracteres imprimes: %d\n", res);
	
	printf("\nString nulle\n");
	res = ft_printf("%s", "");
	printf("Nombre de caracteres imprimes: %d\n", res);
	res = printf("%s", "");
	printf("Nombre de caracteres imprimes: %d\n", res);
	
	printf("\nPointeur nul\n");
	res = ft_printf("%p", NULL);
	printf("Nombre de caracteres imprimes: %d\n", res);
	res = printf("%p", NULL);
	printf("Nombre de caracteres imprimes: %d\n", res);
	
	printf("\nInteger nul\n");
	res = ft_printf("%d", 0);
	printf("Nombre de caracteres imprimes: %d\n", res);
	res = printf("%d", 0);
	printf("Nombre de caracteres imprimes: %d\n", res);

	printf("\nHexa nul\n");
	res = ft_printf("%x", 0);
	printf("Nombre de caracteres imprimes: %d\n", res);
	res = printf("%x", 0);
	printf("Nombre de caracteres imprimes: %d\n", res);

	printf("\nUint nul\n");
	res = ft_printf("%u", 0);
	printf("Nombre de caracteres imprimes: %d\n", res);
	res = printf("%u", 0);
	printf("Nombre de caracteres imprimes: %d\n", res);

	printf("\nUn char %%\n");
	res = ft_printf("%%");
	printf("Nombre de caracteres imprimes: %d\n", res);
	res = printf("%%");
	printf("Nombre de caracteres imprimes: %d\n", res);
	
	return (0);
} */
