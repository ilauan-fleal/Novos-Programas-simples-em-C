#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <locale.h>





void ComparaValor(double valor1, double valor2, double valor3){
    setlocale(LC_ALL, "Portuguese");
    
    float media = (valor1 + valor2 + valor3)/3;
    printf("O valor da média aritmética das três notas é %.2f\n", media);
    if(valor3> valor1 && valor3 > valor2 ){
        printf("A nota %.2f inserida é a mais alta.\n", valor3);
        if(valor2 > valor1){
            float NovaMedia = (valor3 + valor2)/2;
            printf("O valor da média aritmética entre as duas maiores notas é %.2f", NovaMedia);
        }
        else if(valor2 < valor1){
            float NovaMedia = (valor3 + valor1)/2;
            printf("O valor da média aritmética entre as duas maiores notas é %.2f", NovaMedia);
        }
    }
    else if(valor1 > valor2 && valor1> valor3){
        printf("A nota %.2f inserida é a mais alta.\n", valor1);
        if(valor2 > valor1){
            float NovaMedia = (valor3 + valor2)/2;
            printf("O valor da média aritmética entre as duas maiores notas é %.2f", NovaMedia);
        }
        else if(valor2 < valor1){
            float NovaMedia = (valor3 + valor1)/2;
            printf("O valor da média aritmética entre as duas maiores notas é %.2f", NovaMedia);
        }
        
    }
    else if(valor2 > valor1 && valor2 > valor3){
        printf("A nota %.2f inserida é a mais alta.\n", valor2);
        
        if(valor2 > valor1){
            float NovaMedia = (valor3 + valor2)/2;
            printf("O valor da média aritmética entre as duas maiores notas é %.2f", NovaMedia);
        }
        else if(valor2 < valor1){
            float NovaMedia = (valor3 + valor1)/2;
            printf("O valor da média aritmética entre as duas maiores notas é %.2f", NovaMedia);
        }
        
        
    }
    else{
        printf("Todos os valores são iguais!\n");
    }


}


int main(){
    setlocale(LC_ALL, "Portuguese");
    float a, b, c;
    printf("<<<<<BEM-VINDO AO PROGRAMA COMPARADOR DE NOTAS DE PROVA EM C:>>>>>\n");
    printf("Para iniciar , digite a nota da prova A:\n");
    
    //VERIFICANDO CONDIÇÕES DE ENTRADA DE DADOS!

    if(scanf("%f", &a) != 1){
        printf("O dado digitado é inválido!\n");
        exit(EXIT_FAILURE);
    }
    if(a > 10 || a < 0){
        printf("Valor fora do intervalo padrão , as notas devem ser de 1 até 10, programa encerrado.\n");
        exit(EXIT_FAILURE);
    }
    

    printf("Ok, valor registrado, agora digite a nota da prova B:\n");
    if(scanf("%f", &b) != 1){
        printf("O dado digitado é inválido!\n");
        exit(EXIT_FAILURE);
    }
    if(b > 10 || b < 0){
        printf("Valor fora do intervalo padrão , as notas devem ser de 1 até 10, programa encerrado.\n");
        exit(EXIT_FAILURE);
    }
    printf("Ok, valor armazenado, agora digite a nota da prova C:\n");
    if(scanf("%f", &c) != 1){
        printf("O dado digitado é inválido!\n");
        exit(EXIT_FAILURE);
    }
    if(c > 10 || c < 0){
        printf("Valor fora do intervalo padrão , as notas devem ser de 1 até 10, programa encerrado.\n");
        exit(EXIT_FAILURE);
    }
    ComparaValor(a, b, c);

}




