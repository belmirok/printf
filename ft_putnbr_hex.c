/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_hex.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bmichel- <bmichel-@student.42porto.co      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 13:40:12 by bmichel-          #+#    #+#             */
/*   Updated: 2025/10/16 14:45:20 by bmichel-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "ft_printf.h"

int	ft_putnbr_hex(unsigned long nbr, int flag)
{
	if (flag)
		return (ft_putnbr_base(nbr, "0123456789ABCDEF", 16));
	return (ft_putnbr_base(nbr, "0123456789abcdef", 16));
}
