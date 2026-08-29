#include <stdio.h>
#include "libft.h"

int main(void)
{
    char src[] = "Hello World!";
    char dest[20];
    int v1[] = {10, 20, 30, 40};
    int v2[4];
    int i;

    /* Teste 1 */
    printf("=== Teste 1: Copiar string ===\n");
    ft_memcpy(dest, src, sizeof(src));
    printf("Destino: %s\n\n", dest);

    /* Teste 2 */
    printf("=== Teste 2: Copiar apenas 5 bytes ===\n");
    ft_memcpy(dest, src, 5);
    dest[5] = '\0';
    printf("Destino: %s\n\n", dest);

    /* Teste 3 */
    printf("=== Teste 3: n = 0 ===\n");
    ft_memcpy(dest, src, 0);
    printf("Destino: %s\n\n", dest);

    /* Teste 4 */
    printf("=== Teste 4: dest == NULL ===\n");
    if (ft_memcpy(NULL, src, 5) == NULL)
        printf("Retornou NULL.\n\n");

    /* Teste 5 */
    printf("=== Teste 5: src == NULL ===\n");
    if (ft_memcpy(dest, NULL, 5) == NULL)
        printf("Retornou NULL.\n\n");

    /* Teste 6 */
    printf("=== Teste 6: Copiar vetor de inteiros ===\n");
    ft_memcpy(v2, v1, sizeof(v1));

    for (i = 0; i < 4; i++)
        printf("%d ", v2[i]);
    printf("\n");

    return (0);
}