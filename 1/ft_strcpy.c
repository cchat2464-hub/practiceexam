/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: malaura <malaura@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 10:10:38 by malaura           #+#    #+#             */
/*   Updated: 2026/12/23 10:44:57 by malaura          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/* char *strcpy(char *dest, const char *src)*/
#include <unistd.h>
int ft_strlen(const char *str)
{
	int	c = 0;

	while (str[c])
		c++;
	return (c);
}

char *ft_strcpy(char *s1, const char *s2)
{
	int	i = 0;

	while(s2[i])
	{
		s1[i] = s2[i];
		i++;
	}
	s1[i] = '\0';
return (s1);
}
#include <stdio.h>

int main()
{
	char dest[11];
	const char *src = "Hola mundo";

	if (ft_strlen(src) + 1 <= sizeof(dest))
		{
			printf("destin is: %s", ft_strcpy(dest, src));
		}
	else
		write (1, "no enough space\n", 16);
return(0);
}



