/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   arg4.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: malaura <malaura@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 04:57:41 by malaura           #+#    #+#             */
/*   Updated: 2026/12/19 05:17:37 by malaura          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
aff_last_param inverso (Nivel 1)
Enunciado:
Escribe un programa que tome un número variable de argumentos y muestre el último argumento al revés, seguido de un salto de línea (\n).
• Si no se pasa ningún argumento (solo el nombre del programa), el programa debe mostrar solo un salto de línea (\n).
• Solo puedes usar la función write.
Ejemplo en terminal:
bash
$> ./a.out "hola" "mundo" "42"
24
$> ./a.out "examen"
nemaxe
$> ./a.out
$
*/

#include <unistd.h>

int main(int argc, char **argv)
{
	int i = 0;
	int j = 0;
	if(argc > 1)
	{
		while (argv[argc - 1][i] != '\0')
		{
			i++;
		}
		while (i >= 0 )
		{
			write (1, &argv[argc - 1][i], 1);
			i--;
		}
}
write (1, "\n", 1);
return (0);
}

