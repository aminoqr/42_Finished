/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_params.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aasylbye <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/07 19:39:34 by aasylbye          #+#    #+#             */
/*   Updated: 2025/07/07 19:43:50 by aasylbye         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	main(int argc, char **argv)
{
	int		len;
	int		i;
	char	*param;

	i = argc - 1;
	while (i > 0)
	{
		len = 0;
		param = argv[i];
		while (param[len])
			len++;
		write(1, param, len);
		write(1, "\n", 1);
		i--;
	}
}
