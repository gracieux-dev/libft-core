/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: olchacou <olchacou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/14 15:52:47 by olchacou          #+#    #+#             */
/*   Updated: 2025/11/20 14:45:07 by olchacou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	ft_count(char const *s, char c)
{
	size_t	i;
	size_t	count;

	i = 0;
	count = 0;
	while (s[i])
	{
		while (s[i] && s[i] == c)
			i++;
		if (s[i])
		{
			count++;
			while (s[i] && s[i] != c)
				i++;
		}
	}
	return (count);
}

static int	ft_free(char **s, size_t i)
{
	if (!s[i])
	{
		while (i > 0)
			free(s[--i]);
		free(s);
		return (1);
	}
	return (0);
}

static void	ft_split_line(const char *s, int *i, char c)
{
	if (!s)
		return ;
	while (s[i[0]] && s[i[0]] == c)
		i[0]++;
	i[1] = i[0];
	while (s[i[0]] && s[i[0]] != c)
		i[0]++;
}

char	**ft_split(char const *s, char c)
{
	int		i[2];
	size_t	index;
	char	**res;

	index = 0;
	i[0] = 0;
	if (!s)
		return (NULL);
	res = malloc((ft_count(s, c) + 1) * sizeof(char *));
	if (!res)
		return (NULL);
	while (s[i[0]])
	{
		ft_split_line(s, i, c);
		if (i[0] > i[1])
		{
			res[index] = ft_substr(s, i[1], i[0] - i[1]);
			if (ft_free(res, index))
				return (NULL);
			index++;
		}
	}
	res[index] = NULL;
	return (res);
}
