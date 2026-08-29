#include <stdio.h>
#include <stdlib.h>
#include "libft.h"

void    print_list(t_list *lst)
{
    while (lst)
    {
        printf("%s", (char *)lst->content);
        if (lst->next)
            printf(" -> ");
        lst = lst->next;
    }
    printf(" -> NULL\n");
}

void del(void *content)
{
    (void)content;
}

int main(void)
{
    t_list *head;
    t_list *node1;
    t_list *node2;
    t_list *node3;

    head = NULL;

    node1 = ft_lstnew("World");
    node2 = ft_lstnew("Hello");
    node3 = ft_lstnew("42");

    ft_lstadd_front(&head, node1);
    print_list(head);

    ft_lstadd_front(&head, node2);
    print_list(head);

    ft_lstadd_front(&head, node3);
    print_list(head);

	printf("\nTeste NULL:\n");
	ft_lstadd_front(NULL, node1);
	ft_lstadd_front(&head, NULL);
	printf("Sem crash\n");

    ft_lstclear(&head, del);

    return (0);
}