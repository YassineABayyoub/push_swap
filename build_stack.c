/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   read_2stack.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yabouayy <yabouayy@student.1337.ma>        +#+  +:+       +#+        */
/*                                                + +#+#+#+#+#+ +#+           */
/*   Created: 2026/12/04 05:27:05 by yabouayy          #+#    #+#             */
/*   Updated: 2026/12/04 06:02:33 by yabouayy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	check_option(char *str, int *index)
{
	if (ft_strcmp("--simple", str))
		return ((*index)++, 1);
	else if (ft_strcmp("--meduim", str))
		return ((*index)++, 2);
	else if (ft_strcmp("--complex", str))
		return ((*index)++, 3);
	else if (ft_strcmp("--adaptive", str))
		return ((*index)++, 4);
	return (0);
}

t_node	*build_list(char ***numbers)
{
	int		i;
	t_node	*lst;
	t_node	*new;
	int		*ptr;

	i = 0;
	lst = NULL;
	while ((*numbers)[i])
	{
		ptr = malloc(sizeof(int));
		*ptr = ft_atoi((*numbers)[i]);
		new = ft_lstnew(ptr);
		if (!new)
			return (free_stack(*numbers), NULL);
		ft_lstadd_front(&lst, new);
		i++;
	}
	free_stack(*numbers);
	return (lst);
}

t_node	*build_stack(int ac, char **av)
{
	int		option;
	char	**numbers;
	int		i;

	i = 1;
	option = check_option(av[1], &i);
	if (i >= ac)
	{
    	ft_putstr_fd("Error\n", 2);
     	exit(EXIT_FAILURE);
	}
	if (ac == i + 1)
		numbers = ft_split(av[i], ' ');
	check_numbers(&numbers);
	return(build_list(&numbers));
}
