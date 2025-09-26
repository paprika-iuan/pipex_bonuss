/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_slpit.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jgirbau- <jgirbau-@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/22 12:02:46 by jgirbau-          #+#    #+#             */
/*   Updated: 2025/05/22 12:02:48 by jgirbau-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	word_count(const char *s, char c)
{
	int	count;
	int	word_c;

	count = 0;
	word_c = 0;
	while (*s)
	{
		if (*s != c && count == 0)
		{
			count = 1;
			word_c++;
		}
		else if (*s == c)
			count = 0;
		s++;
	}
	return (word_c);
}

static void	ft_free(char **strs, int count)
{
	int	i;

	i = 0;
	while (i < count)
		free(strs[i++]);
	free (strs);
}

static char	*fill_word(const char *str, int start, int end)
{
	char	*word;
	int		i;

	i = 0;
	word = malloc((end - start + 1) * sizeof(char));
	if (!word)
		return (NULL);
	while (start < end)
	{
		word[i] = str[start];
		i++;
		start++;
	}
	word[i] = '\0';
	return (word);
}

static char	**split_loop(const char *s, char c, char **res, size_t len)
{
	size_t	i;
	int		j;
	int		s_word;

	i = 0;
	j = 0;
	s_word = -1;
	while (i <= len)
	{
		if (s[i] != c && s_word < 0)
			s_word = i;
		else if ((s[i] == c || i == len) && s_word >= 0)
		{
			res[j] = fill_word(s, s_word, i);
			if (!(res[j]))
			{
				ft_free(res, j);
				return (NULL);
			}
			s_word = -1;
			j++;
		}
		i++;
	}
	return (res);
}

char	**ft_split(const char *s, char c)
{
	char	**res;
	size_t	len;

	if (!s)
		return (NULL);
	len = ft_strlen(s);
	res = ft_calloc((word_count(s, c) + 1), sizeof(char *));
	if (!res)
		return (NULL);
	return (split_loop(s, c, res, len));
}
/*
int	main(void)
{
 	char s[] = "Thousand miles by Vanessa Carlton is the best song ever made.";
    char **words;
    int i;

    printf("-----Let's check ft_split-----\n");
    words = ft_split(s, ' ');
    if (!words)
        return (1);
    i = 0;
    while (words[i])
    {
    	printf("%s\n", words[i]);
     	i++;
    }
    ft_free(words, i);
	printf("-----End ft_split-----\n");
	return (0);
}
*/
