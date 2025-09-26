/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstiter_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jgirbau- <jgirbau-@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/30 15:38:37 by jgirbau-          #+#    #+#             */
/*   Updated: 2025/05/30 15:38:44 by jgirbau-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstiter(t_list *lst, void (*f)(void *))
{
	if (!lst || !f)
		return ;
	while (lst)
	{
		f(lst->content);
		lst = lst->next;
	}
}
/*
void	to_uppercase(void *content)
{
	char	*str;
	int		i;

	i = 0;
	str = (char *)content;
	while (str[i])
	{
		str[i] = ft_toupper(str[i]);
		i++;
	}
}

int	main(void)
{
	t_list	*first;
	t_list	*second;
	t_list	*third;
	t_list	*tmp;

	first = ft_lstnew(ft_strdup("Primer nodo"));
	second = ft_lstnew(ft_strdup("Segundo nodo"));
	third = ft_lstnew(ft_strdup("Tercer nodo"));

	first->next = second;
	second->next = third;

	ft_lstiter(first, to_uppercase);
	tmp = first;
	while (tmp)
	{
		printf("%s\n", (char *)tmp->content);
		tmp = tmp->next;
	}
	return (0);
}
*/
