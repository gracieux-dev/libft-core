/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: olchacou <olchacou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/11 17:10:09 by olchacou          #+#    #+#             */
/*   Updated: 2025/11/20 16:31:48 by olchacou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	s1_l;
	size_t	s2_l;
	size_t	t_len;
	char	*dest;

	if (!s1 || !s2)
		return (NULL);
	s1_l = ft_strlen(s1);
	s2_l = ft_strlen(s2);
	t_len = s1_l + s2_l + 1;
	dest = ft_calloc(t_len, sizeof(char));
	if (!dest)
		return (NULL);
	dest[0] = '\0';
	ft_strlcpy(dest, s1, t_len);
	ft_strlcat(dest, s2, t_len);
	return (dest);
}
