/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yabouayy <yabouayy@student.1337.ma>        +#+  +:+       +#+        */
/*                                                + +#+#+#+#+#+ +#+           */
/*   Created: 2026/10/25 15:53:02 by yabouayy          #+#    #+#             */
/*   Updated: 2026/11/08 13:41:20 by yabouayy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/libft.h"

void	ft_lstadd_front(t_stack **lst, t_stack *n)
{
	if (!lst || !n)
		return ;
	n->next = *lst;
	*lst = n;
}
