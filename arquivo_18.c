#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <locale.h>


//DETERMINANDO LANÇAMENTO ALEATÓRIO DE DADO!
//ESTABELECENDO VALOR DE 1 À 6




void ValorSorteado(unsigned long long int qtdeDeLancamentos){
    setlocale(LC_ALL, "Portuguese");
    long long int d;
    int resultado, valor1 = 0, valor2 = 0, valor3 = 0, valor4 = 0, valor5 = 0, valor6 = 0;
    
    
    for(d=1; d <= qtdeDeLancamentos; d++){
        resultado = 1 +  (rand() % 6); //GERA NÚMEROS DE 1 ATÉ 6
        printf("LANÇAMENTO NÚMERO %d:%d\n",d,  resultado);
        switch (resultado)
        {
            case 1:
            valor1++;
            break;
            case 2:
            valor2++;
            break;
            case 3:
            valor3++;
            break;
            case 4:
            valor4++;
            break;
            case 5:
            valor5++;
            break;
            case 6:
            valor6++;
            break;
        
        
        }
        
        
        
    }
    printf("\nA quantidade total de lançamentos foi igual a %d\n", qtdeDeLancamentos);
    printf("O número 1 apareceu %d vezes\n", valor1);
    printf("O número 2 apareceu %d vezes\n", valor2);
    printf("O número 3 apareceu %d vezes\n", valor3);
    printf("O número 4 apareceu %d vezes\n", valor4);
    printf("O número 5 apareceu %d vezes\n", valor5);
    printf("O número 6 apareceu %d vezes\n", valor6);
    
   
    



}









int main(){
    setlocale(LC_ALL, "Portuguese");
    int n;
    printf("Olá, bem-vindo ao programa de probabilidades e experimentos...\n");
    printf("Selecione a quantidade de vezes que um dado deverá ser lançado:\n");
    printf("Observação: estamos trabalhando com um dado não viciado com um total de 6 faces.\n");
    if(scanf("%d", &n) != 1){
        printf("Esse valor não é válido , o programa será encerrado!\n");
        exit(EXIT_FAILURE);
    }
    ValorSorteado(n);



}





