/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_params.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aasylbye <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/07 19:23:43 by aasylbye          #+#    #+#             */
/*   Updated: 2025/07/07 19:29:02 by aasylbye         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	main(int argc, char **argv)
{
	char	*param;
	int		len;
	int		i;

	i = 1;
	while (i < argc)
	{
		len = 0;
		param = argv[i];
		while (param[len])
			len++;
		write(1, param, len);
		write(1, "\n", 1);
		i++;
	}
}
