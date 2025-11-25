/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: olchacou <olchacou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/13 14:31:36 by olchacou          #+#    #+#             */
/*   Updated: 2025/11/19 19:30:31 by olchacou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	size_t	len_s;
	size_t	i;
	char	*src;

	i = 0;
	if (!s)
		return (NULL);
	len_s = ft_strlen(s);
	if (start >= len_s)
	{
		src = ft_calloc(1, 1);
		return (src);
	}
	if (len > (len_s - start))
		len = len_s - start;
	src = ft_calloc(len + 1, sizeof(char));
	if (!src)
		return (NULL);
	while (s[start + i] && i < len)
	{
		src[i] = s[start + i];
		i++;
	}
	return (src);
}
