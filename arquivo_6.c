#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <math.h>

//CALCULADORA DE EQUAÇÕES DO TIPO AX^2 + BX + C = 0!

void CalculaEquacao(double a, double b, double c){
    double delta = pow(b,2) - 4*a*c;
    if (delta < 0){
        printf("Delta é menor do que zero, logo a equação não têm solução real!\n");
        exit(EXIT_SUCCESS);
    }
    else if(delta == 0) {
        printf("Delta é igual a zero, logo a equação apresenta uma única solução real!\n");
        double raizUnica = -b/(2*a);
        printf("A solução é: %.2f\n", raizUnica);
        exit(EXIT_SUCCESS);

    }else{

    double raiz1 = (-b + sqrt(delta))/(2*a);
    double raiz2 = (-b - sqrt(delta))/(2*a);
    printf("Os valores das raízes da equação do segundo grau são: %.2f e %.2f\n", raiz1, raiz2);
    
}

}



int main(){

    setlocale(LC_ALL, "Portuguese");
    double a, b, c;
    
    printf("Introduza o coeficiente a da equação do 2 grau:\n");
    scanf("%lf", &a);
    printf("Introduza o coeficiente b da equação do 2 grau:\n");
    scanf("%lf", &b);
    printf("Introduza o coeficiente c da equação do segundo grau:\n");
    scanf("%lf", &c);
    CalculaEquacao(a, b, c);
    return 0;
    
}
