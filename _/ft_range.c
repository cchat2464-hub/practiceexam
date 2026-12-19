/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: malaura <malaura@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 05:35:15 by malaura           #+#    #+#             */
/*   Updated: 2026/12/19 05:35:16 by malaura          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include <stdlib.h>
#include <stdio.h>

int	*ft_range(int start, int end)
{
	int	*arr;
	int	size;
	int	step;
	int	i;

	if (start <= end)
		step = 1;
	else
		step = -1;

	size = (end - start) * step + 1;

	arr = malloc(size * sizeof(int));
	if (!arr)
		return (NULL);

	i = 0;

	if (start >= end)
	{
		while (start >= end)
			arr[i++] = start--;
	}

	else if (start < end)
	{
		while (start <= end)
			arr[i++] = start++;
	}
	return (arr);
}