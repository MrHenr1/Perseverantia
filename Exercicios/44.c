#include <stdio.h>

int main(){

    float altura, pesoideal;
    char sexo;

    scanf("%f",&altura);
    scanf(" %c",&sexo);

    switch(sexo){
        case 'H':
            pesoideal = (72.7 * altura) - 58;
            break;
        case 'M':
            pesoideal = (62.1 * altura) - 44.7;
            break;
        default:
            pesoideal = 0;
            printf("Voce selecionou uma opcao invalida.\n");
    }

    printf("Seu peso ideal: %.2f",pesoideal);

    return 0;
}