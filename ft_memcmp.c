/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: olchacou <olchacou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 18:47:54 by olchacou          #+#    #+#             */
/*   Updated: 2025/11/21 16:06:10 by olchacou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	size_t	pos;
	int		res;

	pos = 0;
	while (pos < n)
	{
		res = (*(const unsigned char *)s1++) - (*(const unsigned char *)s2++);
		if (res)
			return (res);
		pos++;
	}
	return (0);
}

/*
#include <assert.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {

    int array1 [] = { 54, 85, 20, 63, 21 };
    int array2 [] = { 54, 85, 19, 63, 21 };
    size_t size = sizeof( int ) * 5;

    assert(memcmp(array1, array1, size) == 
								ft_memcmp( array1, array1, size));       
    assert(memcmp(array2, array1, size) == 
								ft_memcmp( array2, array1, size));       
    
    printf( "Test is ok\n" );
    
    return 0;
}
*/