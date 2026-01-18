#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <locale.h>

//GERANDO UM SIMPLES GAME EM C!


//É SEMPRE UM BOM COSTUME EM C, DECLARAR AS FUNÇÕES NO INÍCIO DO ESCOPO DE CÓDIGO!!

int FuncaoRandomica();
void DicasParaOjogador(int numero, int senha, int tentativa);

//FUNÇÃO GERADORA DO VALOR ALEATÓRIO ENTRE 1 E 1000!

int FuncaoRandomica(){
    srand((unsigned)time(NULL));
    return(1+rand()%1000);


}

//FUNÇÃO QUE IRÁ EXIBIR AS DICAS AO JOGADOR!!


void DicasParaOjogador(int numero, int senha, int tentativa){
    setlocale(LC_ALL, "Portuguese");
    if(numero > senha){
        printf("O número sorteado é menor que %d.\n", numero);
    }
    else if(numero < senha){
        printf("O número sorteado é maior que %d.\n", numero);
    }
    else{
        printf("Você acertou o número em %d tentativas.\n", tentativa);
    }

}





int main(){
    setlocale(LC_ALL, "Portuguese");
    int continua = 1, senha , numero, tentativa;
    do{
        system("cls || clear");
        printf("Sorteio de valores entre 1 e 1000...\n");
        senha = FuncaoRandomica();
        printf("Início do jogo, tente adivinhar o número gerado...\n");
        tentativa = 0;
        do{
            tentativa++;
            printf("Tentativa %d: ", tentativa);
            if(scanf("%d", &numero) != 1){
                printf("Valor inválido, programa encerrado!\n");
                exit(EXIT_FAILURE);

            }
            DicasParaOjogador(numero, senha, tentativa);

        }while(numero != senha);
        printf("Digite 0 para sair ou qualquer outro número, para continuar...\n");

        if(scanf("%d", &continua) != 1){
            printf("Valor inválido!\n");
            exit(EXIT_FAILURE);
        }

        

    }while(continua);

    


}



