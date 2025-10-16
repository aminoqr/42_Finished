/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aasylbye <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/08 15:03:51 by aasylbye          #+#    #+#             */
/*   Updated: 2025/07/10 12:43:29 by aasylbye         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	*ft_range(int min, int max)
{
	int	*nums;
	int	i;
	int	nb;

	if (min >= max)
		return (NULL);
	nums = malloc(sizeof(int) * (max - min));
	if (!nums)
		return (NULL);
	i = 0;
	nb = min;
	while (nb < max)
	{
		nums[i] = nb;
		nb++;
		i++;
	}
	return (nums);
}
