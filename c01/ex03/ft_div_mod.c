/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_div_mod.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: siliu <siliu@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/18 16:52:24 by siliu             #+#    #+#             */
/*   Updated: 2025/09/18 16:58:44 by siliu            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

void	ft_div_mod(int a, int b, int *div, int *mod)
{
	*div = a / b;
	*mod = a % b;
}

int	main(void)
{
	int	a = 10;
	int	b = 3;
	int	div = 0;
	int	mod = 0;

	ft_div_mod(a, b, &div, &mod);
	printf ("%d%d", div, mod);
	return (0);
}
