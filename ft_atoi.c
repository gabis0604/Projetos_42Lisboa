/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gde-frei <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/12 16:43:02 by gde-frei          #+#    #+#             */
/*   Updated: 2025/03/13 17:04:44 by gde-frei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_atoi(char *str)
{
	int	count;
	int	number;
	int	sign;

	count = 0;
	number = 0;
	sign = 1;
	while (str[count] == 32 || (str[count] >= 9 && str[count] <= 13))
		count++;
	while (str[count] == '-' || str[count] == '+')
	{
		if (str[count] == '-')
			sign = sign * (-1);
		count++;
	}
	while (str[count] >= '0' && str[count] <= '9')
	{
		number = (number * 10) + (str[count] - '0');
		count++;
	}
	return (sign * number);
}

int	main()
{
	char	str[] = " ---+--+1234ab567";
	printf("%s\n %d", str, ft_atoi(str));

	return (0);
}
