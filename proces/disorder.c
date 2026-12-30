/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yabouayy <yabouayy@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/26 17:44:54 by yabouayy          #+#    #+#             */
/*   Updated: 2026/12/26 17:44:54 by yabouayy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

float	compute_disorder(t_stack *a)
{
	t_stack	*cur;
	t_stack	*other;
	float	wrong;
	float	total;

	wrong = 0;
	total = 0;
	cur = a;
	while (cur->next != a)
	{
		other = cur->next;
		while (other != a)
		{
			if (cur->val > other->val)
				wrong++;
			total++;
			other = other->next;
		}
		cur = cur->next;
	}
	if (total == 0)
		return (0);
	return (wrong / total);
}
