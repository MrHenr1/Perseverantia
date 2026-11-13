#include <stdio.h>

int main(){

    float valor;
    char codigo;

    float totalVista = 0, totalPrazo = 0, totalEfetuadas = 0, primeiraprestacao;

    for(int i = 0; i < 15; i++){
        scanf(" %c",&codigo);
        scanf("%f",&valor);

        switch(codigo){
            case 'V':
                totalVista += valor;
                break;
            case 'P':
                totalPrazo += valor;
                break;
            default:
                printf("Codigo invalido! Digite novamente.\n");
                scanf(" %c",&codigo);
                scanf(" %f",&valor);
        }

        totalEfetuadas += valor;
    }

    primeiraprestacao = totalPrazo / 3;

    printf("Valor total das compras a vista: R$ %.2f\n",totalVista);
    printf("Valor total das compras a prazo: R$ %.2f\n",totalPrazo);
    printf("Valor total das compras efetuadas: R$ %.2f\n",totalEfetuadas);
    printf("Valor da primeira prestacao das compras a prazo juntas: R$ %.2f\n",primeiraprestacao);

    return 0;
}