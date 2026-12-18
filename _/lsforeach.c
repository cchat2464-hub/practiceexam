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
