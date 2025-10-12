/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcat.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: siliu <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/25 15:56:29 by siliu             #+#    #+#             */
/*   Updated: 2025/09/25 16:20:55 by siliu            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

char	*ft_strcat(char *dest, char *src)
{
	int	i;
	int	w;

	i = 0;
	w = 0;
	while (dest[w])
		w++;
	while (src[i])
	{
		dest[w] = src[i];
		w++;
		i++;
	}
	dest[w] = '\0';
	return (dest);
}
/*
int	main(void)
{
	char src[] = "world";
	char dest[] = "hello";
	printf ("%s", ft_strcat(dest, src));
	return (0);
}
*/
