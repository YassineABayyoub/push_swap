/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_init.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yabouayy <yabouayy@student.1337.ma>        +#+  +:+       +#+        */
/*                                                + +#+#+#+#+#+ +#+           */
/*   Created: 2026/12/04 12:31:18 by yabouayy          #+#    #+#             */
/*   Updated: 2026/12/04 12:31:18 by yabouayy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"


t_stack	*stack_init(int ac, char **av)
{
	int		option;
	char	**numbers;
	int		i;

	i = 1;
	numbers = NULL;
	option = check_option(av[1], &i);
	if (i >= ac)
	{
		ft_putstr_fd("Error\n", 2);
		exit(EXIT_FAILURE);
	}
	if (ac == i + 1)
		numbers = ft_split(av[i], ' ');
	else
		numbers = read_multi_args(av, i);
	if (!numbers || !check_numbers(numbers))
	{
		free_stack(numbers);
		ft_putstr_fd("Error\n", 2);
		exit(EXIT_FAILURE);
	}
	(void)option;
	return (build_stack(numbers));
}
