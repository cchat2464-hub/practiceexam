/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   notas1.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: malaura <malaura@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 17:28:04 by malaura           #+#    #+#             */
/*   Updated: 2026/12/20 17:38:41 by malaura          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
/* this program use the concept arrays and pointers and type of pointers
 * introduce an array and do a funtion of all their components and after
 * call the first one automatically, multiply de next for 10 */

#include <stdio.h>

void notas1(int *list, int n)
{
	int i = 0;
	while (i < n)
	{
		list[i] = list[i] * 10;
		i++;
	}
}

int main()
{
	int array[3] = {1, 2, 3};

	notas1(array, 2);
// we remembere here that we just put array and the progran work with array[0]
// we dont use &
	printf ("final note: %d", array[1]);
return (0);
}

