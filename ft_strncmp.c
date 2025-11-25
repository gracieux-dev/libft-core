/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: olchacou <olchacou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 13:26:00 by olchacou          #+#    #+#             */
/*   Updated: 2025/11/21 16:03:36 by olchacou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	i;

	i = 0;
	if (n == 0)
		return (0);
	while (s1[i] && (i < (n - 1)))
	{
		if (s1[i] != s2[i])
			return ((unsigned char)s1[i] - (unsigned char)s2[i]);
		i++;
	}
	return ((unsigned char)s1[i] - (unsigned char)s2[i]);
}
/*
//norme c99
#include <stdbool.h>
#include <stdio.h>
#include <string.h>

bool startsWith( const char * theString, const char * theBase ) {
    return strncmp( theString, theBase, strlen( theBase ) ) == 0;
}


int main() {

    printf( "\"toto\" starts with \"to\" == %d\n", s
	tartsWith( "toto", "to" ) );
    printf( "\"toto\" starts with \"james\" == %d\n"
	, startsWith( "toto", "james" ) );
    printf( "\"james bond\" starts with \"james\" ==
	 %d\n", startsWith( "james bond", "james" ) );

    return 0;
}
*/