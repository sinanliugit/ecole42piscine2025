/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: siliu <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/25 17:33:22 by siliu             #+#    #+#             */
/*   Updated: 2025/09/25 20:00:09 by siliu            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//size is the full size of dest
//return value has 2: no enough space, return (size of src + size))
//enough space, return (size of src + size of initial dest)
//founction shall append not more than (size - initialdest - 1)
//#include <stdio.h>

int	ft_strlen(char *str)
{
	unsigned int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

unsigned int	ft_strlcat(char *dest, char *src, unsigned int size)
{
	unsigned int	i;
	unsigned int	w;
	unsigned int	ini_dest;

	i = 0;
	w = 0;
	ini_dest = ft_strlen(dest);
	if (size <= ini_dest)
		return (ft_strlen(src) + size);
	while (dest[w])
		w++;
	while (src[i] && i < size - ini_dest - 1)
	{
		dest[w] = src[i];
		w++;
		i++;
	}
	dest[w] = '\0';
	return (ft_strlen(src) + ini_dest);
}
/*
#include <bsd/string.h>

int	main(void)
{
	char	src[] = "4242";
	char	dest[10] = "hello";
	char	dest2[10] = "hello";
	unsigned int	size1 = 20;
	printf ("%d\n", ft_strlcat(dest, src, size1));
	printf("%s\n", dest);
	printf ("%zu\n", strlcat(dest2, src, size1));
	return (0);
}
*/
