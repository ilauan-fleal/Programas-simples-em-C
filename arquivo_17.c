#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <math.h>


//Aqui será escrito um programa em C, capaz de realizar a leitura do lado de um quadrado!!


void LeitorDeLadoDeQuadrado(int LadoDoQuadrado){
    int contador = 1;

//FORAM USADOS AQUI, 3 LOOPS WHILE!!
    
    while(contador <= LadoDoQuadrado){
        printf("*");
        contador++;

    }
    
//ANTES DE CADA LOOP WHILE, A VARIÁVEL CONTADOR DEVERÁ SER REINICIALIZADA COM 1!

    printf("\n");
    contador = 1;
    while(contador <= LadoDoQuadrado*(LadoDoQuadrado - 2)){
        if((contador % LadoDoQuadrado == 1)){
            printf("*");
        }
        else{
            if((contador % LadoDoQuadrado == 0)){
                printf("*\n");
            

            }
            else{
                printf(" ");
            }
        }
        contador++;
        

    }
    contador=1;
    while(contador<=LadoDoQuadrado){
        printf("*");
        contador++;



    }
    printf("\n");
    
        


}






int main(){
    setlocale(LC_ALL, "Portuguese");
    int LadoDoQuadrado, contador = 1;
    printf("Escreva o tamanho do lado do quadrado:\n");
    scanf("%d",&LadoDoQuadrado);
    //Chamada de função!!!
    LeitorDeLadoDeQuadrado(LadoDoQuadrado);

}
