/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rot13.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hrezvani <hrezvani@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/12 00:52:49 by hrezvani          #+#    #+#             */
/*   Updated: 2026/05/19 00:55:03 by hrezvani         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

void	rot13(char *text)
{
	int	i;

	i = 0;
	while (text[i])
	{
		if (text[i] >= 'a' && text[i] <= 'z')
			text[i] = ((text[i] - 'a' + 13) % 26) + 'a';
		else if (text[i] >= 'A' && text[i] <= 'Z')
			text[i] = ((text[i] - 'A' + 13) % 26) + 'A';
		i++;
	}
}

void	rot13(char *t)
{
	int	i;

	i = 0;
	while (t[i])
	{
		if (t[i] >= 'a' && t[i] <= 'z')
			t[i] = ((t[i] - 'a' + 13) % 26) + 'a';

		else if (t[i] >= 'A' && t[i] <= 'Z')
			t[i] = ((t[i] - 'A' + 13) % 26) + 'A';

		i++;
	}
}
