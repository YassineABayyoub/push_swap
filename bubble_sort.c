/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bubble_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yabouayy <yabouayy@student.1337.ma>        +#+  +:+       +#+        */
/*                                                + +#+#+#+#+#+ +#+           */
/*   Created: 2026/12/09 06:59:43 by yabouayy          #+#    #+#             */
/*   Updated: 2026/12/09 06:59:43 by yabouayy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	stack_size(t_stack *head)
{
	t_stack	*cur;
	int		n;

	if (!head)
		return (0);
	n = 1;
	cur = head->next;
	while (cur != head)
	{
		n++;
		cur = cur->next;
	}
	return (n);
}

int	is_sorted(t_stack *head)
{
	t_stack	*cur;

	if (!head)
		return (1);
	cur = head;
	while (cur->next != head)
	{
		if (cur->val > cur->next->val)
			return (0);
		cur = cur->next;
	}
	return (1);
}

static void	bubble_pass(t_stack **a, int n)
{
	int	i;

	i = 0;
	while (i < n - 1)
	{
		if ((*a)->val > (*a)->next->val)
			sa(a);
		ra(a);
		i++;
	}
	ra(a);
}

void	bubble_sort(t_stack **a)
{
	int	n;

	n = stack_size(*a);
	while (!is_sorted(*a))
		bubble_pass(a, n);
}