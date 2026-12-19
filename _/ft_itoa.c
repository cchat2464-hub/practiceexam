/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: malaura <malaura@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 05:35:00 by malaura           #+#    #+#             */
/*   Updated: 2026/12/19 05:35:01 by malaura          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include <stdlib.h>
int num(long n)
{
	int i;
	i = 0;
	if (n <= 0)
	{	i++;
		n = -n;
	}
	while(n)
	{
		n = n / 10;
		i++;
	}
	return (i);
}

char *ft_itoa(int n)
{
	long m;
	int i;
	char *s;

	m = n;
	i = num(m);
	s = malloc(i + 1);
	if(!s)
		return (0);
	s[i] = '\0';

	if (m == 0)
	{
		s[0] = '0';
		s[1] = '\0';
		return (s);
	}

	if (m < 0)
	{
		s[0] = '-';
		m = -m;
	}
	while (m > 0)
	{
		s[--i] = m % 10 + '0';
		m = m / 10;
	}
	return (s);
}