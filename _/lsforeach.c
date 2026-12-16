/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   lsforeach.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hrezvani <hrezvani@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/12 01:27:58 by hrezvani          #+#    #+#             */
/*   Updated: 2026/05/24 21:52:30 by hrezvani         ###   ########.fr       */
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