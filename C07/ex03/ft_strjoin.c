/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aasylbye <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/09 15:59:34 by aasylbye          #+#    #+#             */
/*   Updated: 2025/07/09 21:30:22 by aasylbye         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	sep_length(char *sep)
{
	int	i;

	i = 0;
	while (sep[i])
		i++;
	return (i);
}

int	count_chars(char **strs, int size)
{
	int	i;
	int	j;
	int	count;

	i = 0;
	count = 0;
	while (i < size)
	{
		j = 0;
		while (strs[i][j])
		{
			count++;
			j++;
		}
		i++;
	}
	return (count);
}

void	joiner(char **strs, char *new_str, char *sep, int size)
{
	int	i;
	int	j;
	int	k;
	int	s;

	i = 0;
	k = 0;
	while (i < size)
	{
		j = 0;
		while (strs[i][j])
			new_str[k++] = strs[i][j++];
		if (i < size - 1)
		{
			s = 0;
			while (sep[s])
				new_str[k++] = sep[s++];
		}
		i++;
	}
	new_str[k] = '\0';
}

char	*if_one_zero_size(char **strs, int char_num, int size)
{
	int		i;
	char	*new_str;
	char	*empty;

	if (size == 1)
	{
		new_str = malloc(sizeof(char) * (char_num + 1));
		if (!new_str)
			return (NULL);
		i = 0;
		while (strs[0][i])
		{
			new_str[i] = strs[0][i];
			i++;
		}
		new_str[i] = '\0';
		return (new_str);
	}
	empty = malloc(1);
	if (!empty)
		return (NULL);
	empty[0] = '\0';
	return (empty);
}

char	*ft_strjoin(int size, char **strs, char *sep)
{
	int		char_num;
	int		sep_len;
	char	*new_str;

	sep_len = sep_length(sep);
	char_num = count_chars(strs, size);
	if (size == 1 || size == 0)
		return (if_one_zero_size(strs, char_num, size));
	new_str = malloc(sizeof(char) * (char_num + (size - 1) * sep_len + 1));
	if (!new_str)
		return (NULL);
	joiner(strs, new_str, sep, size);
	return (new_str);
}
