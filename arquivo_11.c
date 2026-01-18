#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <locale.h>


//REALIZANDO EXERCÍCIOS DE FUNÇÕES RECURSIVAS NA LINGUAGEM C!

void VerificaValor(int n){
    setlocale(LC_ALL, "Portuguese");
    if(n == 0){
        printf("O valor inserido %d é nulo!\n", n);
    }
    else{
        printf("O valor inserido %d não é nulo!\n", n);
    }
}


int main(){
    setlocale(LC_ALL, "Portuguese");
    int n;
    printf("Digite um valor inteiro:\n");
    scanf("%d", &n);
    VerificaValor(n);
 
}

