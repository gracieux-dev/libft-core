/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: olchacou <olchacou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 17:21:16 by olchacou          #+#    #+#             */
/*   Updated: 2025/11/20 14:51:10 by olchacou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	ft_len(long i)
{
	size_t	len;

	len = 0;
	while (i > 0)
	{
		len++;
		i /= 10;
	}
	return (len);
}

char	*ft_itoa(int n)
{
	size_t	len;
	long	sign;
	char	*s;

	len = 0;
	if (n <= 0)
		len = 1;
	sign = n;
	if (n < 0)
		sign = -sign;
	len += ft_len(sign);
	s = ft_calloc(len + 1, sizeof(char));
	if (!s)
		return (NULL);
	if (n < 0)
		s[0] = '-';
	s[len] = '\0';
	if (sign == 0)
		s[0] = '0';
	while (sign > 0)
	{
		s[--len] = (sign % 10) + '0';
		sign /= 10;
	}
	return (s);
}
