#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <locale.h>


//DETERMINANDO LANÇAMENTO ALEATÓRIO DE DADO!
//ESTABELECENDO VALOR DE 1 À 6

void ValorSorteado(){
    setlocale(LC_ALL, "Portuguese");
    int d;
    printf("Determinando intervalo da rand[0:%d]\n", RAND_MAX);
    srand((unsigned)time(NULL));
    for(d=1; d <= 6; d++){
        printf("NÚMERO %d:%d\n",d,  1 + (rand() % 6));
    }



}









int main(){
    ValorSorteado();



}



