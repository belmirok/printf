/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bmichel- <bmichel-@student.42porto.co      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 13:39:38 by bmichel-          #+#    #+#             */
/*   Updated: 2025/10/16 14:46:17 by bmichel-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "ft_printf.h"

static int	ft_putnbr_rec(long nbr, int len)
{
	if (nbr > 9)
		len = ft_putnbr_rec(nbr / 10, len);
	len += ft_putchar ((nbr % 10) + '0');
	return (len);
}

int	ft_putnbr(int n)
{
	int		len;
	long	nbr;

	nbr = n;
	len = 0;
	if (nbr < 0)
	{
		nbr = -nbr;
		len = ft_putchar('-');
	}
	len = ft_putnbr_rec(nbr, len);
	return (len);
}
/*
int	main(void)
{
	int	len = ft_putnbr(0);
	printf("\n%d", len);
	return (0);
}*/
