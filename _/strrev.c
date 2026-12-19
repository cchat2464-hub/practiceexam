/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   strrev.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: malaura <malaura@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 05:37:19 by malaura           #+#    #+#             */
/*   Updated: 2026/12/19 05:37:20 by malaura          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


char	*strrev(char *s)
{
	int i;
	int j;
	char tmp;

	i = 0;
	j = 0;
	while (s[j])
		j++;
	j--;
	while (i < j)
	{
		tmp = s[i];
		s[i] = s[j];
		s[j] = tmp;
		i++;
		j--;
	}

	return (s);
}
char	*strrev(char	*s)
{
	int	i;
	int	j;
	char	tmp;

	i = 0;
	j = 0;
	while (s[j])
		j++;
	j--;
	while(i < j)
	{
		tmp = s[i];
		s[i] = s [j];
		s[j] = tmp;
		i++;
		j--;
	}
	return (s);
}