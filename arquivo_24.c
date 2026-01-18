#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <locale.h>

void DeterminaValorReverso(int number){
    setlocale(LC_ALL, "Portuguese");
    int reverso = 0, restante, original = number;

    while(number != 0){
        restante = number % 10; 
        //RESTO DA DIVISÃO, EXEMPLO 10 % 3 = 1!!
        reverso = reverso * 10 + restante;
        number /= 10;

    }
    if(original % 10 == 0){
        printf("Número reverso: %d\n", reverso);
    
        
    }
    else{

        printf("Número reverso: %d\n", reverso);
       


    }
      
}


int main(){
    setlocale(LC_ALL, "Portuguese");
    int numero;
    printf("Entre com um valor inteiro:\n");
    
    //PROTEGENDO A ENTRADA DE DADOS!!

    if(scanf("%d", &numero) != 1){
        printf("Dado inválido, insira apenas valores inteiros!\n");
        exit(EXIT_FAILURE);
    }
    
    //CHAMADA DA FUNÇÃO!

    DeterminaValorReverso(numero);

}
