#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <locale.h>


//ESSE PROGRAMA É UM EXCELENTE CONVERSOR DE TEMPERATURA EM C!



void ConverteTemp(char parametro){
    float tempCelsius, tempFahrenheit;
    
    if(parametro == 'c'){
        printf("Digite o valor da temperatura em Celsius que deseja converter...\n");
      
        if(scanf("%f", &tempCelsius) != 1){
            printf("Dado de temperatura inválido, o programa será encerrado.\n");
            exit(EXIT_FAILURE);
        }
        tempFahrenheit = (9*tempCelsius/5) + 32;
        printf("%.2f graus em Celcius corresponde a %.2f graus em Fahrenheit", tempCelsius, tempFahrenheit);   
    }
    else if(parametro == 'f'){
        printf("Digite o valor da temperatura em Fahrenheit que deseja converter...\n");
       
        if(scanf("%f", &tempFahrenheit) != 1){
            printf("Dado de temperatura inválido, o programa será encerrado.\n");
            exit(EXIT_FAILURE);
        }
        tempCelsius = 5*(tempFahrenheit-32)/9;
        printf("%.2f graus em Fahrenheit corresponde a %.2f graus em Celsius", tempFahrenheit, tempCelsius);   
    }

    
    else{
        printf("O dado digitado não corresponde a nenhum dos parâmetros, programa encerrado!\n");
        exit(EXIT_FAILURE);
    }

}


int main(){
    setlocale(LC_ALL, "Portuguese");
    char parametro;
    printf("<<<<BEM-VINDO AO CONVERSOR DE TEMPERATURA EM C:>>>>\n");
    printf("Primeiro , selecione qual tipo de temperatura, deseja converter:\n");
    printf("Celsius => tecla 'c' \n");
    printf("Fahrenheit => tecla 'f' \n");
    //VERIFICANDO ENTRADA DE DADO
    if(scanf("%c", &parametro) != 1){
        printf("Entrada de dado inválida, o programa será encerrado!\n");
        exit(EXIT_FAILURE);
    }    
    //CHAMADA DA FUNÇÃO!
    ConverteTemp(parametro);
}

