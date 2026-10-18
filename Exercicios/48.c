#include <stdio.h>

int main(){

    int codigo, quantidade;
    float precoUN, precoTN, valorDS, precoFN;

    scanf("%d",&codigo);
    scanf("%d",&quantidade);

    if(codigo >= 1 && codigo <= 10)
        precoUN = 10.00;
    else{
        if(codigo >= 11 && codigo <= 20)
            precoUN = 15.00;
        else{
            if(codigo >= 21 && codigo <= 30)
                precoUN = 20.00;
            else{
                if(codigo >= 31 && codigo <= 40)
                    precoUN = 30.00;
                else{
                    printf("Codigo invalido.\n");
                    precoUN = 0.0;
                }
            }
        }
    }

    if(precoUN != 0.0 && quantidade > 0){
        
        precoTN = precoUN * quantidade;
        
        if(precoTN <= 250.00)
            valorDS = precoTN * 0.05;
        else{
            if(precoTN > 250.00 && precoTN <= 500.00)
                valorDS = precoTN * 0.10;
            else
                valorDS = precoTN * 0.15;
        }
        precoFN = precoTN - valorDS;

        printf("Valor unitario: R$ %.2f\n",precoUN);
        printf("Preco Total: R$ %.2f\n",precoTN);
        printf("Valor desconto: R$ %.2f\n",valorDS);
        printf("Preco Final: R$ %.2f\n",precoFN);
    }

    return 0;
}