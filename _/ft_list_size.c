/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_list_size.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: malaura <malaura@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 05:35:06 by malaura           #+#    #+#             */
/*   Updated: 2026/12/19 05:35:07 by malaura          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "list.h"

int	ft_list_size(t_list *begin_list)
{
	int	count;

	count = 0;

	while (begin_list)
	{
		count++;
		begin_list = begin_list->next;
	}

	return (count);
}

#ifndef LIST_H
# define LIST_H

typedef struct s_list
{
	void			*content;
	struct s_list	*next;
}	t_list;

int	ft_list_size(t_list *begin_list);

#endif
