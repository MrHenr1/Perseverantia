#include <stdio.h>

int main(){

    int idade, gp;
    float peso;

    scanf("%d",&idade);
    scanf("%f",&peso);

    if(idade < 20){
        if(peso <= 60)
            gp = 9;
        else{
            if(peso > 60 && peso <= 90)
                gp = 8;
            else
                gp = 7;
        }
    }
    else{
        if(idade >= 20 && idade <= 50){
            if(peso <= 60)
                gp = 6;
            else{
                if(peso > 60 && peso <= 90)
                    gp = 5;
                else
                    gp = 4;
            }
        }
        else{
            if(peso <= 60)
                gp = 3;
            else{
                if(peso > 60 && peso <= 90)
                    gp = 2;
                else
                    gp = 1;
            }
        }
    }

    return 0;
}