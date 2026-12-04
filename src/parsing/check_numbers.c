/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_numbers.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yabouayy <yabouayy@student.1337.ma>        +#+  +:+       +#+        */
/*                                                + +#+#+#+#+#+ +#+           */
/*   Created: 2026/12/04 12:29:00 by yabouayy          #+#    #+#             */
/*   Updated: 2026/12/04 12:29:00 by yabouayy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"


#include <limits.h>

int	is_valid_number(char *str)
{
	int				i;
	int				sign;
	unsigned long	result;
	unsigned long	limit;

	i = 0;
	sign = 1;
	result = 0;
	if (!str || !str[0])
		return (0);
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sign = -1;
		i++;
	}
	if (!str[i])
		return (0);
	if (sign == -1)
		limit = (unsigned long)INT_MAX + 1;
	else
		limit = INT_MAX;
	while (str[i])
	{
		if (str[i] < '0' || str[i] > '9')
			return (0);
		if (result > (limit - (str[i] - '0')) / 10)
			return (0);
		result = result * 10 + (str[i] - '0');
		i++;
	}
	return (1);
}


int	check_numbers(char **numbers)
{
	int	i;

	i = 0;
	if (!numbers || !numbers[0])
		return (0);
	while (numbers[i])
	{
		if (!is_valid_number(numbers[i]))
			return (0);
		i++;
	}
	return (1);
}
