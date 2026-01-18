#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <math.h>

//Função implementada, na linguagem C, para calcular a progressão geométrica!!

void CalculaPG(int inicio, int razao, int termo){
    setlocale(LC_ALL, "Portuguese");
    int numero, contador = 1;
    while(contador <= termo){
        numero = inicio*pow(razao,(contador-1));
        printf("O elemento %d da PG é %d\n", contador, numero);
        contador++;

    }


}








int main(){
    setlocale(LC_ALL, "Portuguese");
    int inicio, razao, termo;
    printf("Digite o termo que inicia a P.G.:\n");
    scanf("%d", &inicio);
    printf("Digite o valor da razão dessa P.G.:\n");
    scanf("%d", &razao);
    printf("Digite a quantidade total de termos dessa P.G.:\n");
    scanf("%d", &termo);
    CalculaPG(inicio, razao, termo);

   






}


