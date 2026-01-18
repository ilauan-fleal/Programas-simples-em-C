#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

//Esse programa, deverá receber 10 valores e retornar os dois maiores!!

void DeterminaDoisMaiores(int ValorMaior, int num){
    setlocale(LC_ALL, "Portuguese");
    int count = 3, SegundoMaior;
    if(ValorMaior > num){
        SegundoMaior = num;
        


    }
    else{
            SegundoMaior = ValorMaior;
            ValorMaior = num;
            
    }
    
    while(count <= 10){
        printf("Digite o valor %d\n", count);
        scanf("%d", &num);
        if(num > ValorMaior){
            SegundoMaior = ValorMaior;
            ValorMaior = num;
        }
        else{

            if(num > SegundoMaior){
                SegundoMaior = num;
            }
        
            
        }
        count++;
        
}
        printf("O valor do maior número inserido é %d\n", ValorMaior);
        printf("O valor do segundo maior número inserido é %d\n", SegundoMaior);



}


int main(){
    setlocale(LC_ALL, "Portuguese");
    int ValorMaior, num;
    printf("Digite o número 1:\n");
    scanf("%d", &ValorMaior);
    printf("Digite o número 2:\n");
    scanf("%d", &num);
    DeterminaDoisMaiores(ValorMaior, num);
    return 0;




}