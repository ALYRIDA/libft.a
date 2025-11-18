/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aareslan <aareslan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/20 19:59:32 by aareslan          #+#    #+#             */
/*   Updated: 2025/05/26 13:37:30 by aareslan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlen(const char *s)
{
	size_t	i;

	i = 0;
	while (s[i])
		i++;
	return (i);
}

int	ft_chr_set(char c, char const *set)
{
	size_t	i;

	i = 0;
	while (set[i])
	{
		if (set[i] == c)
			return (1);
		i++;
	}
	return (0);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	i;
	size_t	b;
	size_t	e;
	char	*str;

	b = 0;
	while (s1[b] && ft_chr_set(s1[b], set))
		b++;
	e = ft_strlen(s1);
	while (e > b && ft_chr_set(s1[e - 1], set))
		e--;
	str = (char *)malloc(sizeof(*s1) * (e - b + 1));
	if (!str)
		return (NULL);
	i = 0;
	while (b < e)
		str[i++] = s1[b++];
	str[i] = 0;
	return (str);
}

/*int	main(void)
{
	const char	*s1;
	const char	*set;
	char		*trim;

	s1 = "    Hii   ";
	set = " ";
	trim = ft_strtrim(s1, set);
	printf("%s", trim);
	return (0);
}*/