#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "libft.h"

void    print_upper(void *content)
{
    char *str;

    str = (char *)content;
    while (*str)
    {
        if (*str >= 'a' && *str <= 'z')
            *str -= 32;
        str++;
    }
}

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

int main(void)
{
    t_list  *head;
    t_list  *node1;
    t_list  *node2;
    t_list  *node3;

    node1 = ft_lstnew(strdup("hello"));
    node2 = ft_lstnew(strdup("world"));
    node3 = ft_lstnew(strdup("libft"));

    head = NULL;

    ft_lstadd_front(&head, node1);
    ft_lstadd_front(&head, node2);
    ft_lstadd_front(&head, node3);

    printf("Antes do ft_lstiter:\n");
    print_list(head);

    ft_lstiter(head, print_upper);

    printf("\nDepois do ft_lstiter:\n");
    print_list(head);

    ft_lstiter(NULL, print_upper);
    printf("ft_lstiter(NULL, print_upper) executada com sucesso!\n");

    ft_lstiter(head, NULL);
    printf("ft_lstiter(head, NULL) executada com sucesso!\n");

    ft_lstclear(&head, free);

    return (0);
}