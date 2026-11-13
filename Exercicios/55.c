#include <stdio.h>

int main(){

    int resultado;

    for(int i = 1; i <= 10; i++){
        for(int j = 1; j <= 10; j++){
            resultado = i * j;
            printf("%d x %d = %d\n",i,j,resultado);
        }
        printf("\n");
    }

    return 0;
}