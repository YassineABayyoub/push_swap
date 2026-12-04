/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yabouayy <yabouayy@student.1337.ma>        +#+  +:+       +#+        */
/*                                                + +#+#+#+#+#+ +#+           */
/*   Created: 2026/12/04 05:22:06 by yabouayy          #+#    #+#             */
/*   Updated: 2026/12/04 05:22:06 by yabouayy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "includes/push_swap.h"

int	main(int ac, char **av)
{
	t_node	*a;

	if (ac == 1)
		return (0);
	a = stack_init(ac, av);
	ft_lstclear(&a);
	return (0);
}

