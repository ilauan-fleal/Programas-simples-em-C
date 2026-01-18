#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

//Esse programa fará referência à uma determinada música.


void NumeroDePatos(int n){
    setlocale(LC_ALL, "Portuguese");
    int x = n;
    while(n > 0){
        if (n > 1){
            printf("%d patinhos foram passear\n", n);
        }
        else{
            printf("%d patinho foi passear\n", n);
        }
        printf("Além das montanhas,\n");
        printf("Para Brincar.\n");
        printf("A mamãe gritou Quá, Quá, Quá, Quá\n");
        if(n > 2){

            printf("Mas só %d patinhos, voltaram de lá.\n", n-1);   
            
            
        }
        else {
            //CASOS ESPECIAIS PATOS IGUAIS A 1 OU 2!

            if(n == 1){
                printf("Mas nenhum patinho voltou de lá.\n");
            }
            else if(n == 2){
                printf("Mas só um patinho voltou de lá.\n", n);
            }
            
        }
        
        //DECREMENTO!
        n--;

       
    }
    printf("A mamãe patinha foi procurar\n");
    printf("Além das montanhas\n");
    printf("Na beira do mar\n");
    printf("A mamãe gritou Quá, Quá, Quá, Quá\n");
    printf("E os %d patinhos voltaram de lá.\n", x);


}



int main(){
    int Npatos;
    setlocale(LC_ALL, "Portuguese");
    printf("Digite o número total de patinhos:\n");
    scanf("%d", &Npatos);
    NumeroDePatos(Npatos);
    return 0;


}
