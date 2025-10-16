/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aasylbye <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/28 12:20:07 by aasylbye          #+#    #+#             */
/*   Updated: 2025/06/28 12:43:55 by aasylbye         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putnbr(int nb);
void	print_positive(int nb);
void	print_negative(int nb);

void	print_positive(int nb)
{
	char	reverse_holder[11];
	char	holder[11];
	long	size;
	long	i;
	long	digit;

	size = 0;
	i = 0;
	while (nb > 0)
	{
		digit = nb % 10;
		reverse_holder[size++] = digit + '0';
		nb /= 10;
	}
	while (i < size)
	{
		holder[i] = reverse_holder[size - i - 1];
		i++;
	}
	write(1, holder, i);
}

void	print_negative(int nb)
{
	char	reverse_holder[11];
	char	holder[11];
	long	size;
	long	i;
	long	digit;

	nb *= -1;
	size = 0;
	i = 0;
	while (nb > 0)
	{
		digit = nb % 10;
		reverse_holder[size++] = digit + '0';
		nb /= 10;
	}
	while (i < size)
	{
		holder[i] = reverse_holder[size - i - 1];
		i++;
	}
	write(1, "-", 1);
	write(1, holder, i);
}

void	ft_putnbr(int nb)
{
	if (nb == -2147483648)
		write(1, "-2147483648", 11);
	else if (nb > 0)
		print_positive(nb);
	else if (nb < 0)
		print_negative(nb);
	else
		write(1, "0", 1);
}
