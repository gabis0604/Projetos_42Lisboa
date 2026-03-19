/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gde-frei <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/12 12:41:29 by gde-frei          #+#    #+#             */
/*   Updated: 2025/03/13 17:01:27 by gde-frei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_strlen(char *str)
{
	int	count;

	count = 0;
	while (str[count] != '\0')
	{
		count++;
	}
	return (count);
}

int	main(void)
{
	char	*str1 = "bom dia";
	char	*str2= "oi";

	printf("total \%s: %d\n", str1, ft_strlen(str1));
	printf("total \%s: %d\n", str2, ft_strlen(str2));

	return (0);
}
