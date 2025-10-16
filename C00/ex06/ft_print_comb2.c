/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_comb2.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aasylbye <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/28 12:14:57 by aasylbye          #+#    #+#             */
/*   Updated: 2025/06/29 14:16:03 by aasylbye         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

char	g_1;
char	g_2;
char	g_3;
char	g_4;

void	ft_print_comb2(void);
void	print_digits();
void	loops(void);

int	main(void)
{
	ft_print_comb2();
	return (0);
}

void	print_digits()
{
	if ((g_1 < g_3) || (g_1 == g_3 && g_2 < g_4))
	{
		if (g_1 == '9' && g_2 == '8' && g_3 == '9' && g_4 == '9')
		{
			write(1, &g_1, 1);
			write(1, &g_2, 1);
			write(1, " ", 1);
			write(1, &g_3, 1);
			write(1, &g_4, 1);
		}
		else
		{
			write(1, &g_1, 1);
			write(1, &g_2, 1);
			write(1, " ", 1);
			write(1, &g_3, 1);
			write(1, &g_4, 1);
			write(1, ", ", 2);
		}
	}
}

void	loops(void)
{
	g_1 = '0';
	while (g_1 <= '9')
	{
		g_2 = '0';
		while (g_2 <= '8')
		{
			g_3 = '0';
			while (g_3 <= '9')
			{
				g_4 = '0';
				while (g_4 <= '9')
				{
					print_digits();
					g_4++;
				}
				g_3++;
			}
			g_2++;
		}
		g_1++;
	}
}

void	ft_print_comb2(void)
{
	loops();
}
