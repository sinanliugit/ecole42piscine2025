/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: siliu <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/25 16:35:26 by siliu             #+#    #+#             */
/*   Updated: 2025/09/28 12:38:02 by siliu            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

char	*ft_strstr(char *str, char *to_find)
{
	int	i;
	int	w;

	i = 0;
	if (to_find[0] == '\0')
		return (str);
	while (str[i])
	{
		w = 0;
		while (str[i + w] && to_find[w] && str[i + w] == to_find[w])
			w++;
		if (to_find[w] == '\0')
			return (&str[i]);
		i++;
	}
	return (0);
}
/*
int	main(void)
{
	char	to_find1[] = "me";
	char	to_find2[] = "";
	char	to_find3[] = "123";
	char	str[] = "excuse me sir";
	printf ("%s\n", ft_strstr(str, to_find1));
	printf ("%s\n", ft_strstr(str, to_find2));
	printf ("%s\n", ft_strstr(str, to_find3));
	return (0);
}
*/
