/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putpointer.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bmichel- <bmichel-@student.42porto.co      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 13:40:45 by bmichel-          #+#    #+#             */
/*   Updated: 2025/10/16 14:45:34 by bmichel-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "ft_printf.h"

int	ft_putpointer(unsigned long ptr)
{
	int	len;

	if (!ptr)
	{
		ft_putstr("(nil)");
		return (5);
	}
	len = ft_putstr("0x") + ft_putnbr_hex(ptr, 0);
	return (len);
}
