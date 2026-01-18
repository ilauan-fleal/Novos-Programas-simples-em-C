#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <locale.h>
//VAMOS INICIAR NOSSA PRIMEIRA FUNÇÃO RANDÔMICA NA LINGUAGEM C!

void DeterminaIntervalo(){
    setlocale(LC_ALL, "Portuguese");
    int x;
    printf("Intervalo da rand [0, %d]\n", RAND_MAX);
    for(x = 1; x <= 30; x++){
        printf("Número %d: %d\n", x, rand());

    }

}


int main(){
    DeterminaIntervalo();
    return 0;


}
