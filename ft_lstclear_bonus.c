/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: olchacou <olchacou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 14:07:15 by olchacou          #+#    #+#             */
/*   Updated: 2025/11/24 14:34:03 by olchacou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*current;
	t_list	*node;

	if (!lst || !del)
		return ;
	current = *lst;
	while (current != NULL)
	{
		node = current -> next;
		del(current -> content);
		free(current);
		current = node;
	}
	*lst = NULL;
}
