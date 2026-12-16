/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: malaura <malaura@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 20:23:10 by malaura           #+#    #+#             */
/*   Updated: 2026/11/30 20:48:51 by malaura          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putstr(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		write (0, &str[i], 1);
		i++;
	}
}

/*regla de oro
 * si la variable ya tiene * like char *str
 * write(1, str, 1)
 *
 * si se usa corchetes str[i] o es un caracter suelto (c)
 * write (1, &str[i],1)*/

int main (void)
{
	ft_putstr("Hola mundo \n");
	return (0);
}
