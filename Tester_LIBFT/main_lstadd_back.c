#include <stdio.h>
#include "libft.h"

static void	print_list(t_list *lst)
{
	while (lst)
	{
		printf("%s -> ", (char *)lst->content);
		lst = lst->next;
	}
	printf("NULL\n");
}

static void	del_content(void *content)
{
	free(content);
}

int	main(void)
{
	t_list	*lista;
	t_list	*n1;
	t_list	*n2;
	t_list	*n3;

	lista = NULL;

	n1 = ft_lstnew(ft_strdup("Primeiro"));
	n2 = ft_lstnew(ft_strdup("Segundo"));
	n3 = ft_lstnew(ft_strdup("Terceiro"));

	printf("Lista inicial:\n");
	print_list(lista);

	ft_lstadd_back(&lista, n1);
	printf("\nDepois de adicionar n1:\n");
	print_list(lista);

	ft_lstadd_back(&lista, n2);
	printf("\nDepois de adicionar n2:\n");
	print_list(lista);

	ft_lstadd_back(&lista, n3);
	printf("\nDepois de adicionar n3:\n");
	print_list(lista);

	printf("\nTeste NULL:\n");
	ft_lstadd_back(NULL, n1);
	ft_lstadd_back(&lista, NULL);
	printf("Sem crash\n");

	ft_lstclear(&lista, del_content);

	printf("\nDepois de limpar lista:\n");
	print_list(lista);

	return (0);
}