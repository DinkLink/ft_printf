/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putunsigned.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helmrabe <helmrabe@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 15:57:31 by helmrabe          #+#    #+#             */
/*   Updated: 2026/11/26 20:22:21 by helmrabe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putunsigned(unsigned int n)
{
	int	count;

	count = 0;
	if (n <= 9)
		return (ft_putchar(n + '0'));
	count = ft_putunsigned(n / 10);
	if (count == -1)
		return (-1);
	if (ft_putchar(n % 10 + '0') == -1)
		return (-1);
	count ++;
	return (count);
}
