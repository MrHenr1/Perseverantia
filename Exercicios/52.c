#include <stdio.h>

int main(){

    float despesas = 200.00, lucro;
    int ing = 120;

    printf("\tTABELA LUCRO ESPERADO\n");
    printf("VALOR INGRESSO  INGRESSOS  LUCRO\n");
    for(float i = 5.00; i >= 1.00; i = i - 0.50){
        lucro = (i * ing) - despesas;
        printf("R$ %.2f \t %d \t R$ %.2f\n",i,ing,lucro);
        ing += 26;
    }

    return 0;
}