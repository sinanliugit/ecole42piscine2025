/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_non_printable.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: siliu <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/25 15:07:47 by siliu             #+#    #+# ss          */
/*   Updated: 2025/09/29 15:30:56 by siliu            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// char value[-128 ~ 127] unsigned char value[0 ~ 255] 
// extended ascii values are bigger than 127
// man 7 latin1i

#include <unistd.h>

void	ft_putstr_non_printable(char *str)
{
	int				i;
	char			*base;
	unsigned char	c;

	i = 0;
	base = "0123456789abcdef";
	while (str[i])
	{
		c = str[i];
		if (str[i] < 32 || str[i] > 126)
		{
			write (1, "\\", 1);
			write (1, &base[c / 16], 1);
			write (1, &base[c % 16], 1);
		}
		else
		{
			write (1, &c, 1);
		}
		i++;
	}
}
/*
int	main(void)
{
	ft_putstr_non_printable("Hello\n\f\r\xe9How are you?");
	return (0);
}
*/
