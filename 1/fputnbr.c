/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fputnbr.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: malaura <malaura@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 07:02:54 by malaura           #+#    #+#             */
/*   Updated: 2026/12/23 07:21:00 by malaura          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	fchar(char c)
{
	write(1, &c, 1);
}

long	fneg(long n)
{
	if (n < 0)
	{
		write(1, "-", 1);
		n = -n;
	}
	return (n);
}

void	fputnbr(int n)
{
	long	nn;

	nn = n;
	if (nn < 0)
		nn = fneg(nn);
	if (nn >= 10)
		fputnbr(nn / 10);
	fchar(nn % 10 + '0');
}

int	main(void)
{
	fputnbr(0);
	write(1, "\n", 1);
	fputnbr(-5);
	write(1, "\n", 1);
	fputnbr(10);
	write(1, "\n", 1);
	return (0);
}
