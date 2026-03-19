/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_recursive_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gde-frei <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/13 11:40:00 by gde-frei          #+#    #+#             */
/*   Updated: 2025/03/13 12:43:21 by gde-frei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_recursive_factorial(int nb)
{
	if (nb < 0)
		return (0);
	if (nb == 0)
		return (1);
	return (nb * ft_recursive_factorial(nb - 1));
}
/*
int	main(void)
{
	int	test_cases[] = {5, 0, 1, 3, 10, -4, 12};
	int	num_tests = sizeof(test_cases) / sizeof(test_cases[0]);
	int	i;
	int	result;

	for (i = 0; i < num_tests; i++)
	{
		result = ft_recursive_factorial(test_cases[i]);
		printf("%d:", test_cases[i]);
		if (result == 0 && test_cases[i] < 0)
			printf("numero negativo \n");
		else
		printf("%d\n", result);
	}
	return (0);
}*/
