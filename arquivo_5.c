#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

//INVERSÃO DE VALORES!

void TrocaValores(int x, int y, int z){
    z = y;
    y = x;
    x = z;
    printf("Trocando valores:\n");
    printf("O valor de x é %d\n", x);
    printf("O valor de y é %d\n", y);
    




}



int main(){
    setlocale(LC_ALL, "Portuguese");
    int x, y, z;
    printf("Digite um valor, para x:\n");
    scanf("%d", &x);
    printf("Agora, digite um outro valor inteiro, para y:\n");
    scanf("%d", &y);
    TrocaValores(x, y, z);
    return 0;
}

