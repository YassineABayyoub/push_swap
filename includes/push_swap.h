/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yabouayy <yabouayy@student.1337.ma>        +#+  +:+       +#+        */
/*                                                + +#+#+#+#+#+ +#+           */
/*   Created: 2026/12/04 05:23:14 by yabouayy          #+#    #+#             */
/*   Updated: 2026/12/04 05:23:14 by yabouayy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft.h"


int		check_option(char *str, int *index);
int		is_valid_number(char *str);
int		check_numbers(char **numbers);

char	**read_multi_args(char **av, int index);

t_stack	*stack_init(int ac, char **av);
t_stack	*build_stack(char **numbers);

void	free_stack(char **stack);
void	del(void *content);


#endif