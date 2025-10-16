/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcapitalize.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aasylbye <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/29 16:07:15 by aasylbye          #+#    #+#             */
/*   Updated: 2025/06/29 20:28:13 by aasylbye         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strcapitalize(char *str)
{
	int	i;
	int	capital;

	i = 0;
	capital = 1;
	while (str[i] != '\0')
	{
		if (capital == 1 && (str[i] >= 97 && str[i] <= 122))
		{
			str[i] -= 32;
			capital = 0;
		}
		else if (capital == 1 && (str[i] >= 65 && str[i] <= 90))
			capital = 0;
		else if (capital == 0 && (str[i] >= 65 && str[i] <= 90))
			str[i] += 32;
		else if (str[i] < '0'
			|| (str[i] > '9' && str[i] < 'A')
			|| (str[i] > 'Z' && str[i] < 'a') || str[i] > 'z')
			capital = 1;
		else
			capital = 0;
		i++;
	}
	return (str);
}
