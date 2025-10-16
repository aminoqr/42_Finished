/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strs_to_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ajeffers <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/16 12:05:43 by ajeffers          #+#    #+#             */
/*   Updated: 2025/07/16 12:05:44 by ajeffers         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "ft_stock_str.h"

int	len_of(char *src)
{
	int	len;

	len = 0;
	while (src[len])
		len++;
	return (len);
}

char	*ft_strdup(char *src)
{
	char	*new_str;
	int		len_src;
	int		i;

	len_src = len_of(src);
	new_str = malloc(len_src * sizeof(char));
	if (!new_str)
		return (NULL);
	i = 0;
	while (i < len_src)
	{
		new_str[i] = src[i];
		i++;
	}
	new_str[i] = '\0';
	return (new_str);
}

struct	s_stock_str	*ft_strs_to_tab(int ac, char **av)
{
	int			i;
	t_stock_str	*tap;

	i = -1;
	tap = malloc(sizeof(t_stock_str) * (ac + 1));
	if (!tap)
		return (NULL);
	while (++i < ac)
	{
		tap[i].size = len_of(av[i]);
		tap[i].str = av[i];
		tap[i].copy = ft_strdup(av[i]);
	}
	tap[i].str = 0;
	return (tap);
}
