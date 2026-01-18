#include <stdio.h>
#include <stdlib.h>
#include <locale.h>


//Esse é um programa voltado para calcular a média aritmética dos alunos de uma turma!!

void CalculaMediaDosAlunos(int QtdeAlunos ){
    int n = 1;
    setlocale(LC_ALL, "Portuguese");
    float Soma, Notas, media;
   
   
    while(n <= QtdeAlunos){
        printf("Insira a nota do aluno número %d:\n", n);
        scanf("%f", &Notas);
        Soma += Notas;
        n++;
        
    }
    media = Soma/QtdeAlunos;
    printf("A média aritmética , em termos de desempenho obtida pela turma é de: %.2f\n", media);
    

}


int main(){
    int n;
    printf("Insira a quantidade total de alunos da classe:\n");
    scanf("%d",&n);
    CalculaMediaDosAlunos(n);
    return 0;


}



