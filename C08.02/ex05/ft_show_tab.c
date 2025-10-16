/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_show_tab.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ajeffers <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/16 14:47:38 by ajeffers          #+#    #+#             */
/*   Updated: 2025/07/16 14:47:39 by ajeffers         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>
#include "ft_stock_str.h"

void	printer(char *buffer, long i)
{
	while (i > 0)
	{
		write (1, &buffer[i - 1], 1);
		i--;
	}
}

int	check_min(int nb)
{
	if (nb == -2147483648)
	{
		write(1, "-2147483648", 11);
		return (1);
	}
	else if (nb == 2147483647)
	{
		write(1, "2147483647", 10);
		return (1);
	}
	else
		return (0);
}

void	ft_putnbr(int nb)
{
	char	buffer[12];
	long	i;
	long	negative;

	i = 0;
	negative = 0;
	if (check_min(nb))
		return ;
	if (nb == 0)
		write(1, "0", 1);
	if (nb < 0)
	{
		negative = 1;
		nb = -nb;
	}
	while (nb > 0)
	{
		buffer[i++] = (nb % 10) + '0';
		nb = nb / 10;
	}
	if (negative)
		buffer[i++] = '-';
	printer(buffer, i);
}

void	ft_putstr(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		write(1, &str[i], 1);
		i++;
	}
}

void	ft_show_tab(struct s_stock_str *par)
{
	int	i;

	i = -1;
	while (par[++i].str != 0)
	{
		ft_putstr(par[i].str);
		write(1, "\n", 1);
		ft_putnbr(par[i].size);
		write(1, "\n", 1);
		ft_putstr(par[i].copy);
		write(1, "\n", 1);
	}
}
