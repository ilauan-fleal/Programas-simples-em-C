#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <math.h>


int main(){
//UM NOVO JEITO DE USAR O LAÇO FOR!
    int up, down;
    printf("CRESCENTE  E \tDECRESCENTE\n");
    for(up=1, down=10; up <= 10 && down>=1; up++, down--){
        printf(" %d\t\t          %d\n", up, down);

    }
}


