/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlowcase.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: imel-hac <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/19 15:16:50 by imel-hac          #+#    #+#             */
/*   Updated: 2026/07/21 10:27:13 by imel-hac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

char	*ft_strlowcase(char *str)
{
	int	n;

	n = 0;
	while (str[n])
	{
		if ('A' <= str[n] && str[n] <= 'Z')
			str[n] += 32;
		n++;
	}
	return (str);
}
/*
int	main(void)
{
	char str[] = "FUTrE IS LOADING 1337 2026";
	printf("%s\n",ft_strlowcase(str));
}*/
