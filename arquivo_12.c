#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <locale.h>
#include <math.h>

//CALCULANDO RAÍZ DE EQUAÇÃO DO SEGUNDO GRAU!

void CalculaRaizDeEquacaoDoSegundoGrau(double a, double b, double c){
    setlocale(LC_ALL, "Portuguese");
    double raiz1, raiz2;
    double delta = pow(b,2) - 4*a*c;
    printf("Calculando delta...\n");
    if(delta > (double)0){
        printf("O valor de delta é %.2f\n", delta);
        printf("Delta é positivo, logo a equação tem duas raízes reais, distintas.\n");
        raiz1 = (-b + sqrt(delta))/2*a;
        raiz2 = (-b - sqrt(delta))/2*a;
        printf("O valor da primeira raíz é %.2f\n", raiz1);
        printf("O valor da segunda raíz é  %.2f\n", raiz2);
    }else if(delta < (double)0){
        printf("A equação não tem raíz real, pois delta tem valor negativo!\n");
        exit(EXIT_FAILURE);
    }
    else{
        printf("Delta é igual a zero, portanto as duas raízes da equação são iguais!\n");
        raiz1 = raiz2 = (-b + sqrt(delta))/2*a;
        printf("O valor das duas raízes da equação é %.2f\n", raiz1);
    
    }



}


int main(){
    setlocale(LC_ALL, "Portuguese");
    float a, b, c;
    printf("BEM-VINDO À CALCULADORA DE EQUAÇÕES DO SEGUNDO GRAU!\n");
    printf("OBSERVAÇÃO: CÁLCULOS NÃO EXATOS, PODERÃO SER FEITOS POR APROXIMAÇÃO...\n");
    printf("Digite o valor do primeiro coeficiente:\n");
    
    if(scanf("%f", &a) != 1){
        printf("Valor do coeficiente a inválido, programa encerrado!\n");
        exit(EXIT_FAILURE);
    }
    printf("Ok, valor registrado agora, digite o valor do segundo coeficiente:\n");

    
    if(scanf("%f", &b) != 1){
        printf("Valor do coeficiente b inválido, programa encerrado!\n");
        exit(EXIT_FAILURE);
    }

    printf("Excelente, valor registrado, agora, digite o valor do último coeficiente:\n");
    
    if(scanf("%f", &c) != 1){
        printf("Valor do coeficiente c inválido, programa encerrado!\n");
        exit(EXIT_FAILURE);
    }

    //CHAMADA DA FUNÇÃO!


    CalculaRaizDeEquacaoDoSegundoGrau(a, b, c);
    
    



}