#include <stdio.h>

int main(){

    int idade;
    scanf("%d",&idade);

    if(idade >= 18)
        printf("Maioridade.\n");
    else
        printf("Menoridade.\n");

    return 0;
}