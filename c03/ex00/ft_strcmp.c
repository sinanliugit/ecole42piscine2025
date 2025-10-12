/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: siliu <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/25 14:35:09 by siliu             #+#    #+#             */
/*   Updated: 2025/09/25 14:43:03 by siliu            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

int	ft_strcmp(char *s1, char *s2)
{
	int	i;

	i = 0;
	while (s1[i] && s2[i] && s1[i] == s2[i])
		i++;
	return (s1[i] - s2[i]);
}
/*
int	main(void)
{
	printf ("return>0:%d\n", ft_strcmp("abc", "ABC"));
	printf ("return=0:%d\n", ft_strcmp("abc", "abc"));
	printf ("return<0:%d\n", ft_strcmp("ABC", "abc"));
	return (0);
}
*/
