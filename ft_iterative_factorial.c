/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gde-frei <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/12 18:41:19 by gde-frei          #+#    #+#             */
/*   Updated: 2025/03/18 13:35:44 by gde-frei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_iterative_factorial(int nb)
{
	int	numb;

	numb = 1;
	if (nb < 0)
		return (0);
	while (nb > 0)
	{
		numb *= nb;
		nb--;
	}
	return (numb);
}
/*
int	main()
{
	printf("%d\n", ft_iterative_factorial(8));
	printf("%d\n", ft_iterative_factorial(2));
	printf("%d\n", ft_iterative_factorial(0));
	
	return (0);
}*/
