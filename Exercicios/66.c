#include <stdio.h>

int main(){

    int SomaIdades = 0, Quantidade = 0, n;
    float MediaIdades;

    while(1){
        scanf("%d", &n);
        if(n > 0){
            SomaIdades += n;
            Quantidade++;
        }
        else
            break;
    }

    if(SomaIdades != 0)
        MediaIdades = (float) SomaIdades / Quantidade;
    else
        MediaIdades = 0;
    
    printf("Media das idades digitadas: %.2f",MediaIdades);

    return 0;
}