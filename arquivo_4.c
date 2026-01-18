#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <locale.h>

//GERANDO UMA SEQUÊNCIA DE NÚMEROS DIFERENTES EM INTERVALOS DE TEMPO DIFERENTES!!

//1 à 10

void DeterminaIntervalo(){
    setlocale(LC_ALL, "Portuguese");
    int h;
    printf("Determinando intervalo da rand:[0,%d]\n", RAND_MAX);
    srand((unsigned)time(NULL));
    for(h = 1; h <= 40; h++){
        printf("Número %d: %d\n", 1 + (rand() % 10));
    }



}



int main(){
    DeterminaIntervalo();


    return 0;
}


