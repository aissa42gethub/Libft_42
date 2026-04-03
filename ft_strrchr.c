/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aaissa <aaissa@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/20 14:56:15 by aaissa            #+#    #+#             */
/*   Updated: 2024/11/26 11:38:13 by aaissa           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	char	*res;
	char	char_c;

	char_c = (char) c;
	res = NULL;
	while (*s != '\0')
	{
		if (*s == char_c)
			res = (char *) s;
		s++;
	}
	if (*s == char_c)
		res = (char *) s;
	return (res);
}
