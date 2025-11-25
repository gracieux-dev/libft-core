/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tolower.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: olchacou <olchacou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 10:11:32 by olchacou          #+#    #+#             */
/*   Updated: 2025/11/10 16:12:50 by olchacou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_tolower(int c)
{
	if (c >= 65 && c <= 90)
		c += 32;
	return (c);
}

/*
#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main() {

    int input = 65;
    // char result[1];

    printf( "Result: %d\n", ft_tolower( input ) );

    return EXIT_SUCCESS;
}
	*/