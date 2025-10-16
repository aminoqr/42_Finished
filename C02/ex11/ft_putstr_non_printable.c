/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_non_printable.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aasylbye <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/01 14:17:41 by aasylbye          #+#    #+#             */
/*   Updated: 2025/07/01 18:01:15 by aasylbye         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

char	g_converted[2];

void	hex_arr(char *hex)
{
	hex[0] = '0';
	hex[1] = '1';
	hex[2] = '2';
	hex[3] = '3';
	hex[4] = '4';
	hex[5] = '5';
	hex[6] = '6';
	hex[7] = '7';
	hex[8] = '8';
	hex[9] = '9';
	hex[10] = 'a';
	hex[11] = 'b';
	hex[12] = 'c';
	hex[13] = 'd';
	hex[14] = 'e';
	hex[15] = 'f';
	hex[16] = '\0';
}

void	ft_hex_convert(int num)
{
	char	hex[17];

	hex_arr(hex);
	if (num < 16)
	{
		g_converted[0] = '0';
		g_converted[1] = hex[num % 16];
	}
	else
	{
		g_converted[0] = hex[num / 16];
		g_converted[1] = hex[num % 16];
	}
}

void	ft_putstr_non_printable(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (str[i] >= 32 && str[i] <= 126)
			write(1, &str[i], 1);
		else
		{
			write(1, "\\", 1);
			ft_hex_convert(str[i]);
			write(1, &g_converted, 2);
		}
		i++;
	}
}
