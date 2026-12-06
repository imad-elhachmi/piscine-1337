/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcapitalize.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: imel-hac <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/19 17:09:12 by imel-hac          #+#    #+#             */
/*   Updated: 2026/07/21 10:39:31 by imel-hac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

int	ft_is_alphanumeric(char c)
{
	if (('a' <= c && c <= 'z') || ('A' <= c && c <= 'Z'))
		return (1);
	else if ('0' <= c && c <= '9')
		return (1);
	else
		return (0);
}

char	*ft_strcapitalize(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if ('a' <= str[i] && str[i] <= 'z')
		{
			if (i == 0 || !(ft_is_alphanumeric(str[i - 1])))
				str[i] -= 32;
		}
		else if ('A' <= str[i] && str[i] <= 'Z')
		{
			if (i > 0 && ft_is_alphanumeric(str[i - 1]))
				str[i] += 32;
		}
		i++;
	}
	return (str);
}
/*
int	main(void)
{       
	char str[] = "hi, how are you? 42words forty-two; fifty+and+one";
	printf("%s\n", ft_strcapitalize(str));
	return (0);
}*/
