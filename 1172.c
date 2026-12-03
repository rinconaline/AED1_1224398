/* --------------------------------------------------------------------------
Disciplina  : Algoritmo e Estrutura de Dados 2026S1
Nome        : Aline Mariane Rincon
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1002
Data        : 03/12/2026
Objetivo    : Substituir numeros menores ou iguais a 0 por 1, sem usar colchetes.
Dificuldade : Fazer sem usar [].
Uso de IA   : Aprender a fazer sem os [].
-------------------------------------------------------------------------- */
#include <stdio.h>
#include <stdlib.h>

void substituicao (){
    int *vetor =(int*)malloc(sizeof(int)*10);
    for (int i=0; i<10; i++){
        scanf("%d", vetor + i);
    }
    for (int i=0; i<10; i++){
        if (*(vetor+i)<=0){
            *(vetor+i)=1;
        }
          printf("X[%d] = %d\n", i, vetor[i]);
    }
    free(vetor);
 }
 
 int main (){
     substituicao();
     return 0;
 }
