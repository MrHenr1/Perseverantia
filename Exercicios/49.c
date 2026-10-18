#include <stdio.h>

int main(){

    float preco, valorAU, precoNV, imposto;
    int categoria;
    char situacao;

    scanf("%f",&preco);
    scanf("%d",&categoria);
    scanf(" %c",&situacao);

    if(preco <= 25.00){
        if(categoria == 1)
            valorAU = preco * 0.05;
        else{
            if(categoria == 2)
                valorAU = preco * 0.08;
            else{
                if(categoria == 3)
                    valorAU = preco * 0.10;
            }
        }
    }
    else{
        if(categoria == 1)
            valorAU = preco * 0.12;
        else{
            if(categoria == 2)
                valorAU = preco * 0.15;
            else{
                if(categoria == 3)
                    valorAU = preco * 0.18;
            }
        }
    }

    if(categoria == 2 || situacao == 'R')
        imposto = preco * 0.05;
    else
        imposto = preco * 0.08;
    
    precoNV = preco + valorAU - imposto;

    printf("Valor aumento: R$ %.2f\n",valorAU);
    printf("Valor imposto: R$ %.2f\n",imposto);
    printf("Novo preco: R$ %.2f\n",precoNV);
    printf("Classificacao: ");

    if(precoNV <= 50.00)
        printf("Barato\n");
    else{
        if(precoNV > 50.00 && precoNV <= 120.00)
            printf("Normal\n");
        else
            printf("Caro\n");
    }
    
    return 0;
}