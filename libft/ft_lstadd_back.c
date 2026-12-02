/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yabouayy <yabouayy@student.1337.ma>        +#+  +:+       +#+        */
/*                                                + +#+#+#+#+#+ +#+           */
/*   Created: 2026/10/26 10:10:48 by yabouayy          #+#    #+#             */
/*   Updated: 2026/11/08 13:41:18 by yabouayy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../libft.h"

void	ft_lstadd_back(t_list **lst, t_list *n)
{
	t_list	*last;

	if (!lst || !n)
		return ;
	if (*lst == NULL)
	{
		*lst = n;
		return ;
	}
	last = *lst;
	while (last->next != NULL)
		last = last->next;
	last->next = n;
}
