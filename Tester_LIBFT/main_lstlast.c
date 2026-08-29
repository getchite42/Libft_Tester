#include <stdio.h>
#include "libft.h"

void    print_last(t_list *lst)
{
    if (lst)
        printf("Último nó: %s\n", (char *)lst->content);
    else
        printf("Lista vazia\n");
}

void del(void *content)
{
    (void)content;
}

int main(void)
{
    t_list  *head;
    t_list  *node1;
    t_list  *node2;
    t_list  *node3;
    t_list  *last;

    head = NULL;

    node1 = ft_lstnew("Hello");
    node2 = ft_lstnew("World");
    node3 = ft_lstnew("42");

    ft_lstadd_front(&head, node1);
    ft_lstadd_front(&head, node2);
    ft_lstadd_front(&head, node3);

    printf("Lista completa:\n");

    t_list *tmp = head;
    while (tmp)
    {
        printf("%s", (char *)tmp->content);
        if (tmp->next)
            printf(" -> ");
        tmp = tmp->next;
    }
    printf(" -> NULL\n\n");

    last = ft_lstlast(head);

    print_last(last);

    last = ft_lstlast(NULL);
    printf("ft_lstlast(NULL): ");
    print_last(last);

    ft_lstclear(&head, del);

    return (0);
}