/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   read_multi_args.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yabouayy <yabouayy@student.1337.ma>        +#+  +:+       +#+        */
/*                                                + +#+#+#+#+#+ +#+           */
/*   Created: 2026/12/04 12:26:56 by yabouayy          #+#    #+#             */
/*   Updated: 2026/12/04 12:26:56 by yabouayy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"


char	**read_multi_args(char **av, int index)
{
	char	**numbers;
	int		i;
	int		j;

	i = index;
	j = 0;
	while (av[i++])
		j++;
	numbers = malloc(sizeof(char *) * (j + 1));
	if (!numbers)
		return (NULL);
	i = 0;
	while (i <= j)
		numbers[i++] = NULL;
	i = 0;
	while (i < j)
	{
		numbers[i] = ft_strdup(av[index + i]);
		if (!numbers[i])
			return (free_stack(numbers), NULL);
		i++;
	}
	return (numbers);
}
