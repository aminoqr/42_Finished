/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aasylbye <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/07 13:09:11 by aasylbye          #+#    #+#             */
/*   Updated: 2025/07/07 13:12:21 by aasylbye         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_iterative_factorial(int nb)
{
	int	i;
	int	product;

	i = 1;
	product = 1;
	if (nb < 0)
		return (0);
	while (i++ < nb)
		product *= i;
	return (product);
}
