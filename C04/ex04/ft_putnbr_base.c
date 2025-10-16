/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aasylbye <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/02 19:55:16 by aasylbye          #+#    #+#             */
/*   Updated: 2025/07/03 15:08:28 by aasylbye         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	base_check(char *base)
{
	int	i;
	int	j;

	i = 0;
	while (base[i])
	{
		if (base[i] == '+' || base[i] == '-' || base[i] <= 32 || base[i] == 127)
			return (0);
		j = i + 1;
		while (base[j])
		{
			if (base[i] == base[j])
				return (0);
			j++;
		}
		i++;
	}
	if (i < 2)
		return (0);
	return (1);
}

void	base_convert(long num, char *base)
{
	long	size;

	size = 0;
	while (base[size])
		size++;
	if (num >= size)
		base_convert(num / size, base);
	write(1, &base[num % size], 1);
}

void	ft_putnbr_base(int nbr, char *base)
{
	long	num;

	if (base_check(base) == 0)
		return ;
	if (nbr == 0)
	{
		write(1, &base[0], 1);
		return ;
	}
	num = nbr;
	if (nbr < 0)
	{
		write (1, "-", 1);
		num *= -1;
	}
	base_convert(num, base);
}
