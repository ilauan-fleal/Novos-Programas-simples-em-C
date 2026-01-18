#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <locale.h>

//OBSERVEMOS AGORA, A CRIAÇÃO DE UMA FUNÇÃO FATORIAL EM C, POR RECURSIVIDADE!

//unsigned--> Número inteiro sem sinal negativo(somente positivo)!

//long long --> Dado que ocupa um espaço maior na memória!

unsigned long long CalculaFatorial(int n){
    if(n == 1){
        return 1;

    }
    else{
        //CHAMADA RECURSIVA
        return (n * CalculaFatorial(n - 1));
    }

}

int main(){
    setlocale(LC_ALL, "Portuguese");
    int n;
    printf("Digite um número inteiro positivo:\n");
    scanf("%d", &n);
    printf("%d!=%llu\n", n, CalculaFatorial(n));
}

