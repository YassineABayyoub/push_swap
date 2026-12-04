/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   build_stack.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yabouayy <yabouayy@student.1337.ma>        +#+  +:+       +#+        */
/*                                                + +#+#+#+#+#+ +#+           */
/*   Created: 2026/12/04 12:22:59 by yabouayy          #+#    #+#             */
/*   Updated: 2026/12/04 12:42:47 by yabouayy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"


t_stack	*build_stack(char **numbers)
{
	int		i;
	t_stack	*lst;
	t_stack	*new;
	t_stack	*last;

	i = 0;
	lst = NULL;
	last = NULL;
	while (numbers[i])
	{
		new = ft_lstnew(ft_atoi(numbers[i]));
		if (!new)
			return (free_stack(numbers), ft_lstclear(&lst), NULL);
		if (!lst)
			lst = new;
		else
			last->next = new;
		last = new;
		i++;
	}
	free_stack(numbers);
	return (lst);
}
