#include <stdio.h>
#include <math.h>

int main(){

    int qDivisores, qPrimos = 0, n;

    for(int i = 0; i < 10; i++){
        scanf("%d",&n);
        qDivisores = 1;
        for(int j = 2; j <= n; j++){
            if(n % j == 0)
                qDivisores++;
        }
        if(qDivisores <= 2)
            qPrimos++;
    }

    printf("Quantidade primos: %d\n",qPrimos);

    return 0;
}