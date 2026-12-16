#include "ft_list.h"
#include <stdlib.h>

void    ft_list_remove_if(t_list **list_head,
                           void *reference_data,
                           int (*compare_function)())
{
    t_list *first;
    t_list *second;
    t_list *to_delete;

    if (!list_head || !*list_head)
        return;

    first = *list_head;
    second = NULL;

    while (first)
    {
        if (compare_function(first->data, reference_data) == 0)
        {
            to_delete = first;

            if (second == NULL)
                *list_head = first->next;
            else
                second->next = first->next;

            first = first->next;
            free(to_delete);
        }
        else
        {
            second = first;
            first = first->next;
        }
    }
}