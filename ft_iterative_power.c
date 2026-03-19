/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gde-frei <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/13 12:46:54 by gde-frei          #+#    #+#             */
/*   Updated: 2025/03/13 13:49:49 by gde-frei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_iterative_power(int nb, int power)
{
	int	a;

	a = 1;
	if (power < 0)
		return (0);
	if (power == 0)
		return (1);
	while (power > 0)
	{
		a *= nb;
		power--;
	}
	return (a);
}
/*
int	main(void)
{
	int     base;
        int     expoente;
        int     resultado;

	base = 2;
        expoente = 3;
        resultado = ft_iterative_power(base, expoente);
	
	
	printf("%d elevado a %d: %d\n", base, expoente, resultado);

	return (0);
}*/
