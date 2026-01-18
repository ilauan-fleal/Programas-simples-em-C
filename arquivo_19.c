#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <math.h>

//AS VARIÁVEIS DO TIPO CHAR, SÃO REPRESENTADAS POR INTEIROS DE 0 À 255, DE ACORDO COM A TABELA ASCII!


int main(){
    setlocale(LC_ALL, "Portuguese");
    int contador = 0;
    while(contador <= 255){
        printf("%d = %c\n", contador, contador);
        contador++;
    }



}
