/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aaissa <aaissa@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/20 14:46:32 by aaissa            #+#    #+#             */
/*   Updated: 2024/11/26 11:07:02 by aaissa           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t count, size_t size)
{
	void	*tmp_ptr;

	if (count != 0 && size > SIZE_MAX / count)
		return (NULL);
	tmp_ptr = malloc(count * size);
	if (!tmp_ptr)
		return (NULL);
	ft_bzero(tmp_ptr, count * size);
	return (tmp_ptr);
}
