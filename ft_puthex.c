/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthex.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helmrabe <helmrabe@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 11:56:30 by helmrabe          #+#    #+#             */
/*   Updated: 2026/11/27 13:52:37 by helmrabe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_puthex(unsigned long n, char c)
{
	int	count;
	int	write;

	count = 0;
	if (n >= 16)
	{
		count = ft_puthex(n / 16, c);
		if (count == -1)
			return (-1);
	}
	if (c == 'x')
		write = ft_putchar("0123456789abcdef"[n % 16]);
	else
		write = ft_putchar("0123456789ABCDEF"[n % 16]);
	if (write == -1)
		return (-1);
	count += write;
	return (count);
}
