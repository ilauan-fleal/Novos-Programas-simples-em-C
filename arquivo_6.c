#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <locale.h>

//0.00 e 1

void DeterminaIntervalo(){
    setlocale(LC_ALL, "Portuguese");
    int h, y;
    printf("Determinando intervalo da rand:[0,%d]\n", RAND_MAX);
    srand((unsigned)time(NULL));
    for(h = 1; h <= 40; h++){
        y = rand() % 101;
        y /= 100; 
        printf("Número %d: %d\n", y);
    }



}



int main(){
    DeterminaIntervalo();


    return 0;
}

