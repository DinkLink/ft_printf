/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helmrabe <helmrabe@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 10:37:38 by helmrabe          #+#    #+#             */
/*   Updated: 2026/11/25 18:17:35 by helmrabe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr(int n)
{
	long	num;
	int		count;

	count = 0;
	num = n;
	if (num >= 0 && num <= 9)
		return (ft_putchar(num + '0'));
	if (num < 0)
	{
		if (ft_putchar('-') == -1)
			return (-1);
		num *= -1;
		count++;
	}
	if (num >= 10)
		count += ft_putnbr(num / 10);
	if (ft_putchar(num % 10 + '0') == -1)
		return (-1);
	count++;
	return (count);
}
