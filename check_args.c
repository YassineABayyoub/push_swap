/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_args.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yabouayy <yabouayy@student.1337.ma>        +#+  +:+       +#+        */
/*                                                + +#+#+#+#+#+ +#+           */
/*   Created: 2026/12/04 06:54:55 by yabouayy          #+#    #+#             */
/*   Updated: 2026/12/04 06:54:55 by yabouayy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_valid_number(char *str)
{
	int	i;

	i = 0;
	if (!str || !str[0])
		return (0);
	if (str[i] == '+' || str[i] == '-')
		i++;
	if (!str[i])
		return (0);
	while (str[i])
	{
		if (str[i] < '0' || str[i] > '9')
			return (0);
		i++;
	}
	return (1);
}

void	check_numbers(char ***stack)
{
	int	i;

	i = 0;
		
	while ((*stack)[i])
	{
		if (!is_valid_number((*stack)[i]))
		{
			ft_putstr_fd("Error\n", 2);
			free_stack(*stack);
			exit(EXIT_FAILURE);
		}
		i++;
	}
}