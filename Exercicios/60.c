#include <stdio.h>

int main(){

    int num, sumPar = 0, sumPrimo = 0, qntDivisor;

    for(int i = 0; i < 10; i++){
        qntDivisor = 0;
        scanf("%d",&num);
        if(num % 2 == 0)
            sumPar += num;
        else{
            for(int j = 1; j <= num; j++){
                if(num % j == 0)
                    qntDivisor++;
            }
            if(qntDivisor <= 2)
                sumPrimo += num;
        }
    }

    printf("Soma dos pares: %d\n",sumPar);
    printf("Soma dos primos: %d\n",sumPrimo);

    return 0;
}