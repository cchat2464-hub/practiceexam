/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rot_one.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: malaura <malaura@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 05:36:25 by malaura           #+#    #+#             */
/*   Updated: 2026/12/19 05:36:28 by malaura          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	main(int argc, char **argv)
{
	int	i;
	char	c;

	if (argc == 2)
	{
		i = 0;

		while (argv[1][i])
		{
			c = argv[1][i];

			if (c >= 'a' && c <= 'y')
				c++;

			else if (c == 'z')
				c = 'a';

			else if (c >= 'A' && c <= 'Y')
				c++;

			else if (c == 'Z')
				c = 'A';

			write(1, &c, 1);
			i++;
		}
	}

	write(1, "\n", 1);
	return (0);
}
