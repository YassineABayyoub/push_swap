/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_args.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yabouayy <yabouayy@student.1337.ma>        +#+  +:+       +#+        */
/*                                                + +#+#+#+#+#+ +#+           */
/*   Created: 2026/12/04 12:24:43 by yabouayy          #+#    #+#             */
/*   Updated: 2026/12/04 12:24:43 by yabouayy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"


int	check_option(char *str, int *index)
{
	if (!str)
		return (0);
	if (ft_strcmp(str, "--simple"))
		return ((*index)++, 1);
	else if (ft_strcmp(str, "--medium"))
		return ((*index)++, 2);
	else if (ft_strcmp(str, "--complex"))
		return ((*index)++, 3);
	else if (ft_strcmp(str, "--adaptive"))
		return ((*index)++, 4);
	return (0);
}

