#include <stdio.h>
#include "libft.h"

int main(void)
{
    char str[] = "Hello World!";
    char *ptr;

    /* Teste 1: caractere existente */
    ptr = ft_memchr(str, 'W', sizeof(str));
    if (ptr)
        printf("Encontrado: %s\n", ptr);
    else
        printf("Não encontrado.\n");

    /* Teste 2: primeiro caractere */
    ptr = ft_memchr(str, 'H', sizeof(str));
    if (ptr)
        printf("Primeiro caractere: %c\n", *ptr);

    /* Teste 3: último caractere */
    ptr = ft_memchr(str, '!', sizeof(str));
    if (ptr)
        printf("Último caractere: %c\n", *ptr);

    /* Teste 4: caractere inexistente */
    ptr = ft_memchr(str, 'X', sizeof(str));
    if (!ptr)
        printf("'X' não encontrado.\n");

    /* Teste 5: limite menor que a posição */
    ptr = ft_memchr(str, 'W', 5);
    if (!ptr)
        printf("'W' não encontrado nos primeiros 5 bytes.\n");

    /* Teste 6: procurar o terminador '\\0' */
    ptr = ft_memchr(str, '\0', sizeof(str));
    if (ptr)
        printf("Terminador encontrado na posição %ld\n", ptr - str);

    return (0);
}