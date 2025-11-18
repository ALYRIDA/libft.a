/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aareslan <aareslan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/20 20:57:28 by aareslan          #+#    #+#             */
/*   Updated: 2025/05/26 10:05:45 by aareslan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	char_is_separator(char c, char sep)
{
	return (c == sep || c == '\0');
}

int	count_words(char *str, char sep)
{
	int	i;
	int	words;

	i = 0;
	words = 0;
	while (str[i] != '\0')
	{
		if (!char_is_separator(str[i], sep)
			&& char_is_separator(str[i + 1], sep))
			words++;
		i++;
	}
	return (words);
}

void	write_word(char *dest, char *from, char sep)
{
	int	i;

	i = 0;
	while (!char_is_separator(from[i], sep))
	{
		dest[i] = from[i];
		i++;
	}
	dest[i] = '\0';
}

void	write_split(char **split, char *str, char sep)
{
	int	i;
	int	j;
	int	word;

	word = 0;
	i = 0;
	while (str[i] != '\0')
	{
		if (char_is_separator(str[i], sep))
			i++;
		else
		{
			j = 0;
			while (!char_is_separator(str[i + j], sep))
				j++;
			split[word] = (char *)malloc(sizeof(char) * (j + 1));
			if (!split[word])
				return ;
			write_word(split[word], str + i, sep);
			i += j;
			word++;
		}
	}
}

char	**ft_split(char const *s, char c)
{
	char	**res;
	int		words;

	if (!s)
		return (NULL);
	words = count_words((char *)s, c);
	res = (char **)malloc(sizeof(char *) * (words + 1));
	if (!res)
		return (NULL);
	res[words] = 0;
	write_split(res, (char *)s, c);
	return (res);
}
/*int	main(void)
{
	const char	*text;
	int			i;
	char		split;
	char		**result;

	text = "I<am<20<years<old";
	split = '<';
	i = 0;
	result = ft_split(text, split);
	while (result[i])
	{
		printf("%s \n", result[i]);
		free (result[i]);
		i++;
	}
	free (result);
	return (0);
}*/