#include <stdio.h>
#include <stdlib.h>
#include <locale.h>


//Simples laço for!


int main(){
    setlocale(LC_ALL, "Portuguese");
    int array[5] = {0, 1, 2, 3, 4};
    for(int i = 0; i < 5; i++){
        printf("O elemento %d do array é %d\n", i, array[i]);
    }
    
    return 0;

}