#include <stdio.h>

int main(){

    int idade, sumIdade = 0, qnt90a150 = 0, qnt10a30 = 0, mais190 = 0;
    float peso, altura, mediaIdade, porc10a30;

    for(int i = 0; i < 10; i++){
        scanf("%d",&idade);
        scanf("%f",&peso);
        scanf("%f",&altura);

        sumIdade += idade;
        
        if(peso > 90.0 && altura < 1.50)
            qnt90a150 ++;
        
        if(altura > 1.90)
            mais190++;

        if((idade >= 10 && idade <= 30) && altura > 1.90)
            qnt10a30++; 
    }

    mediaIdade = sumIdade / 10;
    
    if(qnt10a30 != 0 && mais190 != 0)
        porc10a30 = qnt10a30 / mais190 * 100;
    else
        porc10a30 = 0;

    printf("Media das idades das dez pessoas: %.2f\n",mediaIdade);
    printf("Quantidade de pessoas com peso superior a 90kg e altura inferior a 1.50: %d\n",qnt90a150);
    printf("Porcentagem de pessoas com idade entre 10 e 30 anos entre as pessoas que medem mais de 1.90: %.2f%%\n",porc10a30);
    
    return 0;
}