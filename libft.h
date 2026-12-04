/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libft.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yabouayy <yabouayy@student.1337.ma>        +#+  +:+       +#+        */
/*                                                + +#+#+#+#+#+ +#+           */
/*   Created: 2026/12/04 05:33:21 by yabouayy          #+#    #+#             */
/*   Updated: 2026/12/04 05:33:21 by yabouayy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIBFT_H
# define LIBFT_H

# include <stdlib.h>
# include <stddef.h>
# include <unistd.h>

typedef struct s_node
{
	int				*content;
	struct s_node	*next;
}	t_node;

int		ft_strcmp(const char *s1, const char *s2);
char	**ft_split(const char *str, char c);
size_t	ft_strlen(const char *str);
size_t	ft_strlcpy(char *dest, const char *src, size_t size);
void	ft_putstr_fd(char *s, int fd);
void	ft_lstadd_front(t_node **lst, t_node *n);
t_node	*ft_lstnew(int *content);
int		ft_atoi(const char *str);
void	ft_lstdelone(t_node *lst, void (*del)(void *));
void	ft_lstclear(t_node **lst, void (*del)(void *));
char	*ft_strdup(const char *s1);

#endif