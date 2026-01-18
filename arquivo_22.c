#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <locale.h>


void CalculaMDCentreDoisNumeros(int number1, int number2){
    setlocale(LC_ALL, "Portuguese");
    int mdc;
    for(int i = 1; i <= number1 && i <= number2; ++i){
        if(number1 % i == 0 && number2 % i == 0){
            mdc = i;
        }
    }
    printf("O máximo divisor comum de %d e %d é %d\n", number1, number2, mdc);


}







int main(){
    setlocale(LC_ALL, "Portuguese");
    float n1, n2;
    printf("Bem-vindo ao programa em C ,que determina o máximo divisor comum de dois números...\n");
    printf("Para começar, digite um valor inteiro, para ser armazenado!\n");

    //VERIFICAÇÃO DA ENTRADA DE DADOS!

    if(scanf("%f", &n1) != 1){
        printf("Dado inválido, o programa será encerrado!\n");
        exit(EXIT_FAILURE);

    } 
    printf("Ok, dado armazenado, agora digite um segundo valor, para ser armazenado!\n");
    if(scanf("%f", &n2) != 1){
        printf("Dado inválido, o programa será encerrado!\n");
        exit(EXIT_FAILURE);
    }
    
    //CHAMADA DA FUNÇÃO!


    CalculaMDCentreDoisNumeros(n1, n2);



}
