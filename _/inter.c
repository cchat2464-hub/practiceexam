/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   inter.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: malaura <malaura@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 05:35:37 by malaura           #+#    #+#             */
/*   Updated: 2026/12/19 05:35:38 by malaura          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include <unistd.h>

int	seen(char *s, char c, int end)
{
	int i = 0;

	while (i < end)
	{
		if (s[i] == c)
			return (1);
		i++;
	}
	return (0);
}

int	second(char *s, char c)
{
	int i = 0;

	while (s[i])
	{
		if (s[i] == c)
			return (1);
		i++;
	}
	return (0);
}

int	main(int argc, char **argv)
{
	int i;

	if (argc == 3)
	{
		i = 0;
		while (argv[1][i])
		{
			if (!seen(argv[1], argv[1][i], i)
				&& second(argv[2], argv[1][i]))
				write(1, &argv[1][i], 1);
			i++;
		}
	}
	write(1, "\n", 1);
	return (0);
}