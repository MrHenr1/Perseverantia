#include <stdio.h>

int main(){

    int idade, quant10a20 = 0, quantAcima50 = 0, quantinf40 = 0;
    float altura, peso, dados10a20 = 0, media10a20, porcentinf40;

    for(int i = 0; i < 5; i++){
        scanf("%d",&idade);
        scanf("%f",&altura);
        scanf("%f",&peso);
        
        if(idade > 50)
            quantAcima50++;
        
        if(idade >= 10 && idade<= 20){
            quant10a20++;
            dados10a20 += altura;
        }

        if(peso < 40.00){
            quantinf40++;
        }
    }

    if(quantinf40 > 0)
        porcentinf40 = (float) quantinf40 / 5;

    if(quant10a20 > 0)
        media10a20 = dados10a20 / quant10a20;

    printf("Quantidade de pessoas com a idade superior a 50: %d\n",quantAcima50);
    printf("Media das alturas das pessoas com idade entre 10 e 20: %.2f\n",media10a20);
    printf("Porcentaegm de pessoas com peso inferior a 40kg: %.2f\n",porcentinf40);

    return 0;
}