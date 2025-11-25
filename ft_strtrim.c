/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: olchacou <olchacou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/13 20:18:26 by olchacou          #+#    #+#             */
/*   Updated: 2025/11/14 14:12:42 by olchacou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	s;
	size_t	d;
	size_t	len;
	char	*res;

	s = 0;
	if (!s1 || !set)
		return (NULL);
	while (s1[s] && ft_strchr(set, s1[s]))
		s++;
	d = ft_strlen(s1);
	while (d > s && ft_strchr(set, s1[d - 1]))
		--d;
	len = d - s;
	res = ft_calloc(len + 1, sizeof(char));
	if (!res)
		return (NULL);
	ft_strlcpy(res, s1 + s, len + 1);
	return (res);
}
