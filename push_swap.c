/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yabouayy <yabouayy@student.1337.ma>        +#+  +:+       +#+        */
/*                                                + +#+#+#+#+#+ +#+           */
/*   Created: 2026/12/02 15:24:36 by yabouayy          #+#    #+#             */
/*   Updated: 2026/12/02 15:24:36 by yabouayy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "libft.h"
#include <stdio.h>

int	main(int ac, char **av)
{
	t_list	*a;
	t_list	*b;

	a = buffer(ac, av);
	while(a)
	{
		printf("index: %d |", a->index);
		printf("value: %d\n", a->value);
		a = a->next;
	}
	return (0);
}
