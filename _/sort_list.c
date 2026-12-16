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