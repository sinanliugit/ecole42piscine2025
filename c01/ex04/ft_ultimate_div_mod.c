/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_div_mod.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: siliu <siliu@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/18 17:00:41 by siliu             #+#    #+#             */
/*   Updated: 2025/09/18 17:10:36 by siliu            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

void	ft_ultimate_div_mod(int *a, int *b)
{
	int	div;
	int	mod;
	div = *a / *b;
	mod = *a % *b;
	
	*a = div;
	*b = mod;
}

int	main(void)
{
	int	a = 10;
	int	b = 3;

	ft_ultimate_div_mod(&a, &b);
	printf("%d%d", a, b);
	return (0);
}
