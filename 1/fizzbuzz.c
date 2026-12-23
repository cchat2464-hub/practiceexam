/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fizzbuzz.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: malaura <malaura@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 17:11:08 by malaura           #+#    #+#             */
/*   Updated: 2026/12/22 19:43:22 by malaura          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <unistd.h>

long	fneg(long n)
{
	if (n < 0)
	{
		write(1, "-", 1);
		n = -n;
	}
	return (n);
}

void	fchar(char c)
{
	write(1, &c, 1);
}

void	fnbr(int n)
{
	long	nn;

	nn = n;
	if (nn < 0)
		nn = fneg(nn);
	if (nn >= 10)
		fnbr(nn / 10);
	fchar(nn % 10 + '0');
}
int	main(void)
{
	fnbr(-500);
	write(1, "\n", 1);
	fnbr(100);
	return (0);
}
