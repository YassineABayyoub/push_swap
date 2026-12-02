/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_args.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yabouayy <yabouayy@student.1337.ma>        +#+  +:+       +#+        */
/*                                                + +#+#+#+#+#+ +#+           */
/*   Created: 2026/12/02 15:40:21 by yabouayy          #+#    #+#             */
/*   Updated: 2026/12/02 15:40:21 by yabouayy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include "push_swap.h"

t_list	*new_node(int value)
{
	t_list	*node;

	node = malloc(sizeof(t_list));
	if (!node)
		return (NULL);
	node->value = value;
	node->index = 0;
	node->next = NULL;
	return (node);
}

int	is_options(char *str)
{
	if (ft_strstr(str, "--adaptive, --simple, --complex"))
		return (1);
	return (0);
}

t_list *buffer(int ac, char **av)
{
	char 	**finaleav;
	t_list	*list;
	int		i;
	
	if (ac == 2 && !is_options(av[1]) && ft_strlen(av[1] ) > 3)
	{
		finaleav = ft_split(av[1], ' ');
		i = 0;
		while(finaleav[i])
		{
			ft_lstadd_front(&list, ft_lstnew(ft_atoi(finaleav[i]), i));
			free(finaleav[i]);
			i++;
		}
		free(finaleav);
		return (list);
	}
}
