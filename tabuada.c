#include <stdio.h>

int main() {
    int numero, i; //define variavel

    printf("Digite um número de 0 - 10 para calcularmos a tabuada...:\n");
    scanf("%d", &numero); // pega o número escolhido pelo usuário.

    for (i = 0; i <= 10; i++)  //define i como 0; verifica  se i é menor ou igual a 10; incremento.
    {
        printf("%d x %d = %d \n", i, numero, i * numero); // pega valor escolhido pelo usuário, números de 0 a 10 e multiplica os dois, exibe resultado.
    }


    return 0;
}