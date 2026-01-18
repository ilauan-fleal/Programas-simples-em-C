#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

//Código que mostra como é possível calcular os termos de uma P.A. em C!!

void CalculaTermoDePa(int a1, int r, int n){
    setlocale(LC_ALL, "Portuguese");
    int an, contador = 1;
    while(contador <= n){
        an = a1 + (contador - 1)*r;
        printf("O valor do termo %d é igual a %d.\n", contador, an);
        contador++;


    }



   


}




int main(){
    setlocale(LC_ALL, "Portuguese");
    int a1, r, n;
    printf("Digite o número inicial da progressão aritmética:\n");
    scanf("%d", &a1);
    printf("Ok, agora, digite o valor da razão dessa progressão aritmética:\n");
    scanf("%d", &r);
    printf("Excelente, agora, digite o valor da quantidade total de termos dessa P.A:\n");
    scanf("%d", &n);
    CalculaTermoDePa(a1, r, n);
    return 0;



}
