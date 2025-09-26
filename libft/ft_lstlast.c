/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jgirbau- <jgirbau-@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/30 14:32:58 by jgirbau-          #+#    #+#             */
/*   Updated: 2025/05/30 14:33:02 by jgirbau-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstlast(t_list *lst)
{
	t_list	*tmp;

	if (!lst)
		return (NULL);
	tmp = lst;
	while (tmp->next)
		tmp = tmp->next;
	return (tmp);
}
/*
int	main(void)
{
	t_list	*first;
	t_list	*second;
	t_list	*third;
	t_list	*last;

	first = ft_lstnew("Primer nodo");
	second = ft_lstnew("Segundo nodo");
	third = ft_lstnew("Tercer nodo");

	first->next = second;
	second->next = third;

	last = ft_lstlast(first);

	printf("El ultimo nodo de first contiene: %s\n", (char *)last->content);
	free (first);
	free (second);
	free (third);
	return (0);
}
*/
