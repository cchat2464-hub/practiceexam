/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   str reverce.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hrezvani <hrezvani@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/12 01:37:25 by hrezvani          #+#    #+#             */
/*   Updated: 2026/05/24 23:43:48 by hrezvani         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	str_reverse(char *str)
{
	int i = 0;
	int j = 0;
	char tmp;

	while (str[j])
		j++;
	j--;

	while (i < j)
	{
		tmp = str[i];
		str[i] = str[j];
		str[j] = tmp;
		i++;
		j--;
	}
}
