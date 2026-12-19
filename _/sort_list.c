/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_list.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: malaura <malaura@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 05:36:57 by malaura           #+#    #+#             */
/*   Updated: 2026/12/19 05:36:58 by malaura          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


void	ft_list_sort(t_list **begin_list, int (*cmp)())
{
	t_list	*first;
	int		i;
	void	*temp;

	if (!begin_list || !*begin_list)
		return;

	i = 1;
	while (i)
	{
		i = 0;
		first = *begin_list;

		while (first && first->next)
		{
			if (cmp(first->data, first->next->data) > 0)
			{
				temp = first->data;
				first->data = first->next->data;
				first->next->data = temp;
				i = 1;
			}
			first = first->next;
		}
	}
}