#include <stdio.h>

int main(){

    int f1 = 0, f2 = 0, f3 = 0, f4 = 0, f5 = 0, total, idade;

    for(int i = 0; i < 8; i++){
        scanf("%d",&idade);
        if(idade <= 15)
            f1++;
        else{
            if(idade >= 16 && idade <= 30)
                f2++;
            else{
                if(idade >= 31 && idade <= 45)
                    f3++;
                else{
                    if(idade >= 46 && idade <= 60)
                        f4++;
                    else
                        f5++;
                }
            }
        }
    }
    
    total = f1 + f2 + f3 + f4 + f5;

    printf("%d\n%d\n%d\n%d\n%d\n",f1,f2,f3,f4,f5);

    printf("Porcentagem de pessoas na primeira faixa etaria em relacao ao total: %.2f %%\n",(float) f1 / total * 100.00);
    printf("Porcentagem de pessoas na ultima faixa etaria em relacao ao total: %.2f %%\n", (float) f5 / total * 100.00);

    return 0;
}