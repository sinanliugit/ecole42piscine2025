/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: siliu <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/25 16:21:59 by siliu             #+#    #+#             */
/*   Updated: 2025/09/25 16:34:41 by siliu            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

char	*ft_strncat(char *dest, char *src, unsigned int nb)
{
	unsigned int	i;
	unsigned int	w;

	i = 0;
	w = 0;
	while (dest[w])
		w++;
	while (src[i] && i < nb)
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
	char	src[] = "me,baby";
	char	dest[] = "call";
	unsigned int	nb = 2;
	printf ("%s\n", ft_strncat(dest, src, nb));
}
*/
