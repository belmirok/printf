/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_u.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bmichel- <bmichel-@student.42porto.co      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 13:40:31 by bmichel-          #+#    #+#             */
/*   Updated: 2025/10/16 14:46:32 by bmichel-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "ft_printf.h"

int	ft_putnbr_u(unsigned int n)
{
	return (ft_putnbr_base(n, "0123456789", 10));
}
/*
int	main(void)
{
	int	len = ft_putnbr(0);
	printf("\n%d", len);
	return (0);
}*/
