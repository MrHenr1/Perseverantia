#include <stdio.h>

int main(){

    int num, resultado;

    scanf("%d",&num);

    for(int i = 0; i <= 10; i = i + 1){
        resultado = num * i;
        printf("%d x %d = %d\n",num, i, resultado);
    }

    return 0;
}