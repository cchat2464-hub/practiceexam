/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   split.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: malaura <malaura@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 05:37:05 by malaura           #+#    #+#             */
/*   Updated: 2026/12/19 05:37:06 by malaura          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include <stdlib.h>

char	**split(char *s)
{
	char **t;
	int i;
	int j;
	int k;

	i = 0;
	j = 0;
	t = malloc(sizeof(char *) * 1000);
	while (s[i])
	{
		while ((s[i] > 8 && s[i] < 14) || s[i] == ' ')
			i++;
		if (!s[i])
			break ;
		k = 0;
		t[j] = malloc(1000);
		while (s[i] && !((s[i] > 8 && s[i] < 14) || s[i] == ' '))
			t[j][k++] = s[i++];
		t[j++][k] = 0;
	}
	t[j] = 0;
	return (t);
}