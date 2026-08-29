#include <stdio.h>
#include "libft.h"

int main(void)
{
    char s1[] = "abcdef";
    char s2[] = "abcdef";
    char s3[] = "abcxef";
    char s4[] = "abc";

    printf("=== Teste 1: Strings iguais ===\n");
    printf("Resultado: %d\n\n", ft_memcmp(s1, s2, 6));

    printf("=== Teste 2: Diferença no meio ===\n");
    printf("Resultado: %d\n\n", ft_memcmp(s1, s3, 6));

    printf("=== Teste 3: Comparar apenas os 3 primeiros bytes ===\n");
    printf("Resultado: %d\n\n", ft_memcmp(s1, s3, 3));

    printf("=== Teste 4: n = 0 ===\n");
    printf("Resultado: %d\n\n", ft_memcmp(s1, s3, 0));

    printf("=== Teste 5: NULL e NULL ===\n");
    printf("Resultado: %d\n\n", ft_memcmp(NULL, NULL, 5));

    printf("=== Teste 6: NULL e ponteiro válido ===\n");
    printf("Resultado: %d\n\n", ft_memcmp(NULL, s1, 5));

    printf("=== Teste 7: Ponteiro válido e NULL ===\n");
    printf("Resultado: %d\n\n", ft_memcmp(s1, NULL, 5));

    printf("=== Teste 8: Comparando após o '\\0' ===\n");
    printf("Resultado: %d\n\n", ft_memcmp(s1, s4, 6));

    return (0);
}