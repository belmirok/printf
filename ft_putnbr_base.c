/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bmichel- <bmichel-@student.42porto.co      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 13:39:58 by bmichel-          #+#    #+#             */
/*   Updated: 2025/10/16 14:45:09 by bmichel-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "ft_printf.h"

static int	ft_putnbr_base_rec(unsigned long nbr,
		char *base, int len, int total_size)
{
	if (nbr >= (unsigned int) len)
		total_size = ft_putnbr_base_rec((nbr / len), base, len, total_size);
	total_size += ft_putchar(base[nbr % len]);
	return (total_size);
}

int	ft_putnbr_base(unsigned long nbr, char *base, int len)
{
	return (ft_putnbr_base_rec(nbr, base, len, 0));
}
/*
int	main(void)
{
	ft_putnbr_base(2702, "0123456789abcdef", 16);
}*/
