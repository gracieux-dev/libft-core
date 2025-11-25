/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: olchacou <olchacou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/21 17:16:57 by olchacou          #+#    #+#             */
/*   Updated: 2025/11/24 13:10:35 by olchacou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstnew(void *content)
{
	t_list	*f_node;

	f_node = (t_list *)malloc(sizeof(t_list));
	if (!f_node)
		return (NULL);
	f_node -> content = content;
	f_node -> next = NULL;
	return (f_node);
}
