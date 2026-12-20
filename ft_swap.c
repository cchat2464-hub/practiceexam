/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: malaura <malaura@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 13:47:26 by malaura           #+#    #+#             */
/*   Updated: 2026/12/20 17:24:34 by malaura          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdio.h>

void	ft_swap(int *a,int *b)
{
	int	temp;

	temp = *a;
	*a = *b;
	*b = temp;
/*	printf("*a= %p \t *b= %p \n", *a, *b);
	printf("a= %d \t b= %d \n", a, b);
	printf("&a= %d \t &b= %d \n", &a, &b);
*/
}

int main()
{
	int i = 123;
	int j = 321;

	printf("i= %d \t j= %d \n", i, j );
	ft_swap(&i, &j);
	printf("i= %d \t j= %d \n", i, j);
//	printf("*i= %p \t *j= %p \n", *i, *j);
printf("&i= %d \t &j= %d \n", &i, &j);

return(0);
}
