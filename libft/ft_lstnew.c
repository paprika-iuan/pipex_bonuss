/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jgirbau- <jgirbau-@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/30 12:46:16 by jgirbau-          #+#    #+#             */
/*   Updated: 2025/05/30 12:46:19 by jgirbau-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstnew(void *content)
{
	t_list	*new;

	new = malloc(sizeof(t_list));
	if (!new)
		return (NULL);
	new->content = content;
	new->next = NULL;
	return (new);
}
/*
int	main(void)
{
	t_list	*node;
	char	*str;

	str = "Hello world";
	node = ft_lstnew(str);
	if (node)
	{
		printf("Contenido del nodo: %s\n", (char *)node->content);
		printf("Siguiente nodo: %p\n", (void *)node->next);
	}
	else
		printf("Error al crear el nodo\n");
	free (node);
	return (0);
}
*/
