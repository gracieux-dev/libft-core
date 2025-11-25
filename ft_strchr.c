/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: olchacou <olchacou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 10:13:40 by olchacou          #+#    #+#             */
/*   Updated: 2025/11/10 17:37:28 by olchacou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	int	i;

	i = 0;
	while (s[i])
	{
		if (s[i] == (char)c)
			return ((char *)&s[i]);
		i++;
	}
	if ((char)c == '\0')
		return ((char *)&s[i]);
	return (NULL);
}

/*
#include <stdio.h>
#include <string.h>

int main() {
    const char *phrase = "Bonjour le monde";
    char *resultat;
    
    resultat = ft_strchr(phrase, 'o');
    
    if (resultat != NULL) {
        printf("Caractère trouvé à la position : %ld\n", resultat - phrase);
        printf("Sous-chaîne à partir de ce point : %s\n", resultat);
    } else {
        printf("Caractère non trouvé\n");
    }
    
    return 0;
}

*/