#include <stdio.h>

int main(){

    float horasEX, horasFA, h, gratificacao;

    scanf("%f",&horasEX);
    scanf("%f",&horasFA);

    h = horasEX - ((2 * horasFA) / 3);

    if(h >= 2400)
        gratificacao = 500.00;
    else{
        if(h > 1800 && h < 2400)
            gratificacao = 400.00;
        else{
            if(h >= 1200 && h < 1800)
                gratificacao = 300.00;
            else{
                if(h >= 600 && h < 1200)
                    gratificacao = 200.00;
                else
                    gratificacao = 100.00;
            }
        }
    }

    printf("Gratificacao: R$ %.2f",gratificacao);



    return 0;
}