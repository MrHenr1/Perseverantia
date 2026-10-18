#include <stdio.h>

int main(){

    int senha;
    scanf("%d",&senha);

    if(!(senha == 4531))
        printf("Senha errada.\n");
    else
        printf("Acesso autorizado.\n");

    return 0;
}