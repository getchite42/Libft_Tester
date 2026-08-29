#include <stdio.h>
#include "libft.h"

static void	*duplicate_content(void *content)
{
	char	*copy;

	copy = ft_strdup((char *)content);
	return (copy);
}

static void	delete_content(void *content)
{
	free(content);
}

static void	print_list(t_list *lst)
{
	while (lst)
	{
		printf("%s -> ", (char *)lst->content);
		lst = lst->next;
	}
	printf("NULL\n");
}

static void	free_original_list(t_list *lst)
{
	t_list	*tmp;

	while (lst)
	{
		tmp = lst->next;
		free(lst->content);
		free(lst);
		lst = tmp;
	}
}

int	main(void)
{
	t_list	*lst;
	t_list	*newlst;
	t_list	*n1;
	t_list	*n2;
	t_list	*n3;

	n1 = ft_lstnew(ft_strdup("Primeiro"));
	n2 = ft_lstnew(ft_strdup("Segundo"));
	n3 = ft_lstnew(ft_strdup("Terceiro"));

	lst = n1;
	n1->next = n2;
	n2->next = n3;

	printf("Lista original:\n");
	print_list(lst);

	newlst = ft_lstmap(lst, duplicate_content, delete_content);

	printf("\nNova lista:\n");
	print_list(newlst);

	printf("\nTeste independencia das listas:\n");
	free(lst->content);
	lst->content = ft_strdup("Alterado");

	printf("Original:\n");
	print_list(lst);

	printf("Mapeada:\n");
	print_list(newlst);


	printf("\nTeste NULL:\n");

	if (ft_lstmap(NULL, duplicate_content, delete_content) == NULL)
		printf("lst NULL tratado\n");

	if (ft_lstmap(lst, NULL, delete_content) == NULL)
		printf("f NULL tratado\n");

	if (ft_lstmap(lst, duplicate_content, NULL) == NULL)
		printf("del NULL tratado\n");


	ft_lstclear(&lst, delete_content);
	ft_lstclear(&newlst, delete_content);

	return (0);
}