/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gde-frei <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/11 11:34:39 by gde-frei          #+#    #+#             */
/*   Updated: 2025/03/11 18:13:07 by gde-frei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_strcmp(char *s1, char *s2)

{
	int	i;

	i = 0;
	while (s1[i] == s2[i] && s1[i] != '\0' && s2[i] != '\0')
		i++;
	return ((unsigned char)s1[i] - (unsigned char)s2[i]);
}
/*
int	main(void)
{
	char str1[] = "gabi";
	char str2[] = "gabi";
	char str3[] = "oi";
	char str4[] = "gab";

	printf("%s e %s: %d\n", str1, str2, ft_strcmp(str1,str2));
	printf("%s e %s: %d\n", str1, str3, ft_strcmp(str1,str3));
	printf("%s e %s: %d\n", str2, str3, ft_strcmp(str2,str3));
	printf("%s e %s: %d\n", str1, str4, ft_strcmp(str1,str4));

	return (0);
}*/
