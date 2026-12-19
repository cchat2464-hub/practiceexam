/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   lsforeach.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: malaura <malaura@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 05:35:59 by malaura           #+#    #+#             */
/*   Updated: 2026/12/19 05:36:00 by malaura          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


void lst_foreach(t_list *head, void (*f)(void *))
{
    while (head)
    {
        f(head->content);
        head = head->next;
    }
}

void lst_foreach(t_list *head, void (*f)(void *))
{
while(head)
{
    f(head->content);
    head = head->next;
}
}
