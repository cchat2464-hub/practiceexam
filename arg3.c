/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   arg3.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: malaura <malaura@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 05:31:50 by malaura           #+#    #+#             */
/*   Updated: 2026/12/19 05:31:51 by malaura          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int main(int argc, char *argv[])
{
	int i = 0;
	int j = argc;

	if (argc == 4)
	{
		if (i <= j)
		{
			while (argv[3][i] != '\0')
			{
				write(1, &argv[1][i], 1);
				write(1, "\t", 1);
				write(1, &argv[2][i], 1);
				write(1, "\t", 1);
				write(1, &argv[3][i], 1);
				i++;
				write(1, "\n", 1);
			}
			j--;
		}
		return (0);
	}
	return (0);
}