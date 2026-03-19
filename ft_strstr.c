/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gde-frei <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/11 18:01:48 by gde-frei          #+#    #+#             */
/*   Updated: 2025/03/11 18:50:30 by gde-frei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

char	*ft_strstr(char *str, char *to_find)
{
	int	i;
	int	j;

	i = 0;
	if (*to_find == '\0')
		return (str);
	while (str[i] != '\0')
	{
		j = 0;
		while (str[i + j] != '\0' && str[i + j] == to_find[j])
		{
			if (to_find[j + 1] == '\0')
			return (&str[i]);
		j++;
		}
		i++;
	}
	return (NULL);

}
/*
int	main(void)
{
	char *str = "eu sou";
	char *to_find = "bom";

	char *result = ft_strstr(str, to_find);
	if (result)
		printf("Encontrado: %s\n", result);
	else
		printf("nao encontrado\n");
	
	return (0);
}*/	
