/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: siliu <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/27 16:34:42 by siliu             #+#    #+#             */
/*   Updated: 2025/09/30 20:04:45 by siliu            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>

int	ft_is_sep(char c, char *charset)
{
	int	i;

	i = 0;
	while (charset[i])
	{
		if (charset[i] == c)
			return (1);
		i++;
	}
	return (0);
}
/*
int	ft_count_words(char *str)
{
	int	flag = 0;
	int	i = 0;
	
	count = 0;
	while (str[i])
	{
		if (flag == 0 && (!ft_is_sep(str[i]))
			flag = 1;
			count++;
		else if (flag == 1 && ft_is_sep(str[i]))
			flag = 0;
		i++;
	}
	return (count);
}
*/

int	count_words(char *str, char *charset)
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (str[i])
	{
		if (!ft_is_sep(str[i], charset)
			&& (ft_is_sep(str[i + 1], charset)
				|| str[i + 1] == '\0'))
			count++;
		i++;
	}
	return (count);
}

int	count_letters(char *str, char *charset, int word_index)
{
	int	len;

	len = 0;
	while (str[word_index] && !ft_is_sep(str[word_index], charset))
	{
		len++;
		word_index++;
	}
	return (len);
}

char	*ft_filltab(char *str, char *charset, int word_index)
{
	char	*tab;
	int		i;
	int		countletters;

	i = 0;
	countletters = count_letters(str, charset, word_index);
	tab = malloc(sizeof(char) * (countletters + 1));
	if (!tab)
		return (NULL);
	while (i < countletters)
	{
		tab[i] = str[word_index + i];
		i++;
	}
	tab[i] = '\0';
	return (tab);
}

char	**ft_split(char *str, char *charset)
{
	int		countwords;
	char	**tab;
	int		i;
	int		j;

	countwords = count_words(str, charset);
	tab = malloc(sizeof(char *) * (countwords + 1));
	i = 0;
	j = 0;
	if (!tab)
		return (NULL);
	while (str[i])
	{
		if (!ft_is_sep(str[i], charset))
		{
		tab[j] = ft_filltab(str, charset, i);
		j++;
			while (str[i] && !ft_is_sep(str[i], charset))
				i++;
		}
		else
			i++;
	}
	tab[j] = NULL;
	return (tab);
}
/*
int	main(int ac, char **av)
{
	char **res;
	int i = 0;
	
	if (ac != 3)
		return(1);
	res = ft_split(av[1], av[2]);
	while (res[i])
	{
		printf ("%s\n", res[i]);
		free(res[i]);
		i++;
	}
	free(res);
	return (0);
}
*/
