#include <stdio.h>
#include <stdlib.h>

int main()
{
    int number, soma = 0;

    printf("Digite o numero que deseje a tabuada\n");
    scanf("%d", &number);

    if((number < 1 ) || (number > 10)){
        printf("\nNumero Invalido!\n");
    }
    else {
        for (int i = 1; i <= 10; i++){
            printf("%d X %d = %d\n", number, i, number * i);
            soma += (number * i);
        }
        printf("A soma de todos os resultados da tabuada eh %d", soma);
    }

    return 0;

}
