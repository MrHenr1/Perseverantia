#include <stdio.h>

int main(){

    int idade, id50a60 = 0, qnt150 = 0, id150 = 0, qntAzul = 0, qntRuiva = 0;
    float peso, altura, media150, porcAzul;
    char corOlhos, corCabelos;

    for(int i = 0; i < 6; i++){
        scanf("%d",&idade);
        scanf("%f",&peso);
        scanf("%f",&altura);
        scanf(" %c",&corOlhos);
        scanf(" %c",&corCabelos);

        if(idade > 50 && peso < 60.00)
            id50a60++;
        
        if(altura < 1.50){
            qnt150++;
            id150 += idade;
        }

        if(corOlhos == 'A' || corOlhos == 'a')
            qntAzul++;
        
        if((corCabelos == 'R' || corCabelos == 'r') && (corOlhos != 'A' || corOlhos != 'a'))
            qntRuiva++;
    }

    media150 = (float) id150 / qnt150 ;
    porcAzul = (float) qntAzul / 6 * 100;

    printf("Quantidade de pessoas com idade superior a 50 e peso inferior a 60kg: %d\n",id50a60);
    printf("A media das idades das pessoas com altura inferior a 1.50cm: %.2f\n",media150);
    printf("A porcentagem de pessoas com olhos azuis entre todas as pessoas analisadas: %.2f %%\n",porcAzul);
    printf("A quantidade de pessoas ruivas e que não possuem olhos azuis: %d\n",qntRuiva);


    return 0;
}