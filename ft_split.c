/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aaissa <aaissa@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/20 18:07:11 by aaissa            #+#    #+#             */
/*   Updated: 2024/11/26 11:22:06 by aaissa           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_wordcount(const char *str, char c)
{
	int	count;
	int	is_word;

	count = 0;
	is_word = 0;
	while (*str)
	{
		if (*str != c && !is_word)
		{
			is_word = 1;
			count++;
		}
		else if (*str == c)
		{
			is_word = 0;
		}
		str++;
	}
	return (count);
}

char	*ft_strallocate(const char *str, char c, int *index)
{
	int		len;
	char	*word;
	int		i;

	len = 0;
	i = 0;
	while (str[*index] == c)
		(*index)++;
	while (str[*index + len] && str[*index + len] != c)
		len++;
	word = (char *)malloc(sizeof(char) * (len + 1));
	if (!word)
		return (NULL);
	while (i < len)
	{
		word[i] = str[*index];
		i++;
		(*index)++;
	}
	word[i] = '\0';
	return (word);
}

void	ft_free(char **result, int count)
{
	int	i;

	i = 0;
	while (i < count)
	{
		free(result[i]);
		i++;
	}
	free(result);
}

char	**ft_split(char const *str, char c)
{
	int		word_count;
	char	**result;
	int		i;
	int		j;

	i = 0;
	j = 0;
	if (!str)
		return (NULL);
	word_count = ft_wordcount(str, c);
	result = (char **)malloc(sizeof(char *) * (word_count + 1));
	if (!result)
		return (NULL);
	while (i < word_count)
	{
		result[i] = ft_strallocate(str, c, &j);
		if (!result[i])
		{
			ft_free(result, i);
			return (NULL);
		}
		i++;
	}
	result[i] = NULL;
	return (result);
}
