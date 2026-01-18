#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

//Agora, iremos escrever um programa em C, no qual exibe os números ímpares de 1 à 100.


int main(){
    int n = 1;
    while(n <= 100){
        if(n % 3 == 0){
            printf("%d\n", n);
        }
        n++;
    }


}
