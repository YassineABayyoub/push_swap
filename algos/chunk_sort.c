/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yabouayy <yabouayy@student.1337.ma>        +#+  +:+       +#+        */
/*                                                + +#+#+#+#+#+ +#+           */
/*   Created: 2026/12/09 07:28:26 by yabouayy          #+#    #+#             */
/*   Updated: 2026/12/09 07:28:26 by yabouayy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	chunk_size(int size)
{
	int	root;

	root = 1;
	while (root * root < size)
		root++;
	return (root * 3 / 2);
}

static void	push_chunks(t_stack **a, t_stack **b)
{
	int	chunk;
	int	pushed;

	chunk = chunk_size(stack_size(*a));
	pushed = 0;
	while (*a)
	{
		if ((*a)->idx <= pushed)
		{
			pb(a, b);
			rb(b);
			pushed++;
		}
		else if ((*a)->idx <= pushed + chunk)
		{
			pb(a, b);
			pushed++;
		}
		else
			ra(a);
	}
}

static int	position_of(t_stack *s, int idx)
{
	int	position;

	position = 0;
	while (s->idx != idx)
	{
		s = s->next;
		position++;
	}
	return (position);
}

static void	push_back_max(t_stack **a, t_stack **b)
{
	int	size;
	int	position;

	size = stack_size(*b);
	position = position_of(*b, size - 1);
	if (position <= size / 2)
		while ((*b)->idx != size - 1)
			rb(b);
	else
		while ((*b)->idx != size - 1)
			rrb(b);
	pa(a, b);
}

void	chunk_sort(t_stack **a, t_stack **b)
{
	assign_index(*a);
	push_chunks(a, b);
	while (*b)
		push_back_max(a, b);
}
