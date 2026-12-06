/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: imel-hac <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/02 18:16:26 by imel-hac          #+#    #+#             */
/*   Updated: 2026/08/03 09:39:31 by imel-hac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
//#include <stdio.h>

int	ft_is_sep(char c, char *charset)
{
	int	j;

	j = 0;
	while (charset[j])
	{
		if (c == charset[j])
			return (1);
		j++;
	}
	return (0);
}

int	ft_count_words(char *str, char *charset)
{
	int	count_words;
	int	i;

	i = 0;
	count_words = 0;
	while (str[i])
	{
		if (i == 0 || (ft_is_sep(str[i - 1], charset)))
			if (!ft_is_sep(str[i], charset))
				count_words++;
		i++;
	}
	return (count_words);
}

int	ft_get_word_len(char *str, char *charset)
{
	int	i;

	i = 0;
	while (str[i] && !ft_is_sep(str[i], charset))
		i++;
	return (i);
}

char	*ft_strdup(char *str, char *charset)
{
	int		len;
	int		i;
	char	*word;

	len = ft_get_word_len(str, charset);
	word = malloc((len + 1) * sizeof(char));
	if (!word)
		return (NULL);
	i = 0;
	while (i < len)
	{
		word[i] = str[i];
		i++;
	}
	word[i] = '\0';
	return (word);
}

char	**ft_split(char *str, char *charset)
{
	char	**array;
	int		i;
	int		word_index;

	array = malloc((ft_count_words(str, charset) + 1) * sizeof(char *));
	if (!array)
		return (NULL);
	i = 0;
	word_index = 0;
	while (str[i])
	{
		while (str[i] && ft_is_sep(str[i], charset))
			i++;
		if (str[i])
		{
			array[word_index] = ft_strdup(&str[i], charset);
			word_index++;
			while (str[i] && !ft_is_sep(str[i], charset))
				i++;
		}
	}
	array[word_index] = NULL;
	return (array);
}
/*
int	main()
{
	int	i;
	char	**arr = ft_split("hello.1337,future;is,loading",";,.");

	i = 0;
	while (i < 5)
	{
		printf("%s\n",arr[i]);
		i++;
	}
}*/
