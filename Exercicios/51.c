#include <stdio.h>

int main(){

    int a = 0, b = 0, c = 0, d = 0;
    char val;

    for(int i = 0; i < 5; i++){
        scanf(" %c", &val);
        switch(val){
            case 'A':
                a++;
                break;
            case 'B':
                b++;
                break;
            case 'C':
                c++;
                break;
            case 'D':
                d++;
                break;
            default:
                printf("Valor invalido.\n");
                val = 'O';
        }
        if(val != 'O')
            printf("%c\n",val);
    }
    return 0;
}