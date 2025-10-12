/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: siliu <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/25 14:46:43 by siliu             #+#    #+#             */
/*   Updated: 2025/09/25 14:54:36 by siliu            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

int	ft_strncmp(char *s1, char *s2, unsigned int n)
{
	unsigned int	i;

	i = 0;
	if (n == 0)
		return (0);
	while (s1[i] && s2[i] && s1[i] == s2[i] && i < n - 1)
		i++;
	return (s1[i] - s2[i]);
}
/*
int	main(void)
{
	printf ("return>0:%d\n", ft_strncmp("abcdsd", "ABChdh", 3));
	printf ("return=0:%d\n", ft_strncmp("ABCjkj", "ABCjjo", 3));
	printf ("return<0:%d\n", ft_strncmp("ABChhh", "abcJJKJ",3));
	return (0);
}
*/
