/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: olchacou <olchacou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 14:36:53 by olchacou          #+#    #+#             */
/*   Updated: 2025/11/25 13:59:28 by olchacou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*new_l;
	t_list	*next_node;
	void	*content;

	if (!lst || !f || !del)
		return (NULL);
	new_l = NULL;
	while (lst != NULL)
	{
		content = f(lst->content);
		next_node = ft_lstnew(content);
		if (!next_node)
		{
			del(content);
			ft_lstclear(&new_l, del);
			return (NULL);
		}
		ft_lstadd_back(&new_l, next_node);
		lst = lst->next;
	}
	return (new_l);
}
