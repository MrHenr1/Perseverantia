#include <stdio.h>

int main(){

    float valor;
    int codigo;

    scanf("%f",&valor);
    scanf("%d",&codigo);

    if(codigo == 1)
        printf("Sul\n");
    else{
        if(codigo == 2)
            printf("Norte\n");
        else{
            if(codigo == 3)
                printf("Leste\n");
            else{
                if(codigo == 4)
                    printf("Oeste\n");
                else{
                    if(codigo == 5 || codigo == 6 || (codigo >= 21 && codigo <= 30))
                        printf("Nordeste\n");
                    else{
                        if(codigo == 7 || codigo == 8 || codigo == 9)
                            printf("Sudeste\n");
                        else{
                            if(codigo >= 10 && codigo <= 20)
                                printf("Centro-Oeste\n");
                            }
                        }
                    }
                }
            }
        }

    return 0;
}