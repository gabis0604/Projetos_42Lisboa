/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sqrt.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gde-frei <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/18 10:23:07 by gde-frei          #+#    #+#             */
/*   Updated: 2025/03/18 10:52:14 by gde-frei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_sqrt(int nb)
{
	int	i;

	i = 2;
	if (nb <= 0)
		return (0);
	if (nb == 1)
		return (1);
	while (i * i <= nb && i <= 46340)
	{
		if (i * i == nb)
			return (i);
		i++;
	}
	return (0);
}
/*
int	main()
{
	int	num1 = 16;
	int	num2 = 50;
	int	num3 = 1;

	printf("%d: %d\n", num1, ft_sqrt(num1));
	printf("%d: %d\n", num2, ft_sqrt(num2));
	printf("%d: %d\n", num3, ft_sqrt(num3));

	return (0);
}*/
