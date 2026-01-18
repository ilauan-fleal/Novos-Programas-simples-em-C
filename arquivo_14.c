#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <locale.h>



void ComparaValor(double valor1, double valor2){
    setlocale(LC_ALL, "Portuguese");
    if(valor1> valor2){
        printf("O valor menor é %.2f\n", valor2);
    }
    else if(valor1 < valor2){
        printf("O valor menor é %.2f\n", valor1);
    }
    else{
        printf("Os valores digitados são iguais!\n");
    }

}


int main(){
    setlocale(LC_ALL, "Portuguese");
    float a, b;
    printf("<<<<<BEM-VINDO AO PROGRAMA COMPARADOR DE VALORES EM C:>>>>>\n");
    printf("Para iniciar , digite um determinado valor:\n");
    if(scanf("%f", &a) != 1){
        printf("O dado digitado é inválido!\n");
        exit(EXIT_FAILURE);
    }
    printf("Ok, valor registrado, agora digite um segundo valor:\n");
    if(scanf("%f", &b) != 1){
        printf("O dado digitado é inválido!\n");
        exit(EXIT_FAILURE);
    }
    ComparaValor(a, b);

}
