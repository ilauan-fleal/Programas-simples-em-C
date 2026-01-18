#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

//Programa que exibe , todos os números pares de 1 à 100!

int main(){
    setlocale(LC_ALL, "Portuguese");
    int n = 1;
    printf("VALORES PARES DE 1 ATÉ 100:\n");
    while(n <= 100){
    
    if(n % 2 == 0){
        printf("%d\n", n);

    }
    n++;
    }
}
