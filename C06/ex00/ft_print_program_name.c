/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_program_name.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aasylbye <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/07 18:50:42 by aasylbye          #+#    #+#             */
/*   Updated: 2025/07/07 19:22:05 by aasylbye         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	main( int argc, char **argv)
{
	int		len;
	char	*name;

	name = argv[0];
	(void)argc;
	len = 0;
	while (name[len])
		len++;
	write(1, name, len);
	write(1, "\n", 1);
}
