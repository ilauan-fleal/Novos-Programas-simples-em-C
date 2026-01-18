#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <locale.h>


//FUNÇÕES RECURSIVAS EM C!

int SequenciaDeSoma(int n){

    if(n == 1){
        return 1;
    }
    else{
        
        //CHAMADA RECURSIVA DA FUNÇÃO!!

        return (n + SequenciaDeSoma(n - 1));
    }
}


int main(){

    int number;
    setlocale(LC_ALL, "Portuguese");
    printf("Olá, bem-vindo ao programa, digite um valor inteiro positivo:\n");
    scanf("%d", &number);
    printf("Valor total da soma: %d\n", SequenciaDeSoma(number));

}

