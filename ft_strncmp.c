/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gde-frei <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/11 12:40:31 by gde-frei          #+#    #+#             */
/*   Updated: 2025/03/11 14:18:47 by gde-frei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_strncmp(char *s1, char *s2, unsigned int n)
{
	unsigned int	i;

	i = 0;
	while (i < n && s1[i] != '\0' && s2[i] != '\0')
	{
		if (s1[i] != s2[i])
			return ((unsigned char)s1[i] - (unsigned char)s2[i]);
		i++;
	}
	if (i < n)
		return ((unsigned char)s1[i] - (unsigned char)s2[i]);
	return (0);
}
/*
int	main(void)
{
	char str1[] = "bgtre";
	char str2[] = "gtres";
	char str3[] = "bgtre";
	char str4[] = "ytr";
	unsigned int n = 4;

	printf("%s e %s %u: %d\n", str1, str2, n, ft_strncmp(str1, str2, n));
	printf("%s e %s %u: %d\n", str2, str3, n, ft_strncmp(str2, str3, n));
	printf("%s e %s %u: %d\n", str3, str4, n, ft_strncmp(str3, str4, n));

	return (0);
}*/
