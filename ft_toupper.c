/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_toupper.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: olchacou <olchacou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 09:58:32 by olchacou          #+#    #+#             */
/*   Updated: 2025/11/10 16:13:02 by olchacou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_toupper(int c)
{
	if (c >= 97 && c <= 122)
		c -= 32;
	return (c);
}

/*
#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main() {

    int input = 97;
    // char result[1];

    printf( "Result: %d\n", ft_toupper( input ) );

    return EXIT_SUCCESS;
}
	*/