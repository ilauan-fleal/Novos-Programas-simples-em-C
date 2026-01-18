#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <locale.h>

//PROGRAMA EM C, QUE VERIFICA SE UM DETERMINADO NÚMERO É PERFEITO!!

//Numero Perfeito -> É aquele, no qual é igual a soma de seus fatores!!

//EXEMPLO 6 = 1 + 2 + 3; Sendo 1, 2 e 3 são divisores de 6!


void DeterminaNumeroPerfeito(int n){
    setlocale(LC_ALL, "Portuguese");
    int soma = 0, divisor;
    for (divisor = 1; divisor < n; divisor++){


        if (n % divisor == 0){



            soma = soma + divisor;
    }
      
}
  if (n == soma){

    printf("O número %d é perfeito.\n", n);
  }
    
  else{

    printf("O número %d não é perfeito.\n", n);
  } 

}





int main() {
  setlocale(LC_ALL, "Portuguese");
  int n, soma = 0, divisor; 

  printf("Digite um número inteiro positivo:\n");
  
  //VERIFICA ENTRADA DE DADO!!
  
  if(scanf("%d", &n) != 1){

    printf("Dado inválido, programa encerrado!\n");
    exit(EXIT_FAILURE);
  }
  DeterminaNumeroPerfeito(n);

  return 0;
  
  
  
  

}