/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: olchacou <olchacou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/21 19:51:04 by olchacou          #+#    #+#             */
/*   Updated: 2025/11/21 20:26:36 by olchacou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_lstsize(t_list *lst)
{
	int		i;
	t_list	*size;

	i = 0;
	size = lst;
	if (!lst)
		return (0);
	while (size != NULL)
	{
		i++;
		size = size -> next;
	}
	return (i);
}
