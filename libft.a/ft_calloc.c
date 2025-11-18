/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aareslan <aareslan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/20 17:00:07 by aareslan          #+#    #+#             */
/*   Updated: 2025/05/28 13:01:41 by aareslan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	void	*nm;

	if (size != 0 && nmemb > 18446744073709551615UL / size)
		return (NULL);
	nm = malloc(nmemb * size);
	if (!nm)
		return (NULL);
	ft_bzero(nm, (nmemb * size));
	return (nm);
}

/*#include <stdint.h>
#include <stdio.h>

int main() {
    printf("%zu\n", (size_t)SIZE_MAX);
    return 0;
}*/