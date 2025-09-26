/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jgirbau- <jgirbau-@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/30 18:29:06 by jgirbau-          #+#    #+#             */
/*   Updated: 2025/05/30 18:29:08 by jgirbau-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*new_list;
	t_list	*new_node;
	void	*new_content;

	if (!lst || !f || !del)
		return (NULL);
	new_list = NULL;
	while (lst)
	{
		new_content = f(lst->content);
		new_node = ft_lstnew(new_content);
		if (!new_node)
		{
			del(new_content);
			ft_lstclear(&new_list, del);
			return (NULL);
		}
		ft_lstadd_back(&new_list, new_node);
		lst = lst->next;
	}
	return (new_list);
}
/*
void	*to_uppercase_and_copy(void *content)
{
	char	*str;
	char	*copy;
	int		i;

	str = (char *)content;
	copy = ft_strdup(str);
	i = 0;
	if (!copy)
		return (NULL);
	while (copy[i])
	{
		copy[i] = ft_toupper(copy[i]);
		i++;
	}
	return (copy);
}

int	main(void)
{
	t_list	*first;
	t_list	*second;
	t_list	*third;
	t_list	*upper_list;
	t_list	*tmp;

	first = ft_lstnew(ft_strdup("Primer nodo"));
	second = ft_lstnew(ft_strdup("Segundo nodo"));
	third = ft_lstnew(ft_strdup("Tercer nodo"));
	first->next = second;
	second->next = third;
	upper_list = ft_lstmap(first, to_uppercase_and_copy, free);
	tmp = upper_list;
	while (tmp)
	{
		printf("%s\n", (char *)tmp->content);
		tmp = tmp->next;
	}
	ft_lstclear(&first, free);
	ft_lstclear(&upper_list, free);
	return (0);
}
*/
