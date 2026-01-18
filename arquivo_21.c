#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <locale.h>

//VERIFICANDO A QUANTIDADE DE NÚMEROS PRIMOS ENTRE 1 E 1000

void NumerosPrimos(){
    setlocale(LC_ALL, "Portuguese");
    
    int QtdeDeNumerosPrimos = 0;
   


    for(int a = 1; a <= 1000; a++){


        if(a % 2 != 0 && a % 3 != 0){
            printf("%d\n", a);
            QtdeDeNumerosPrimos++;
            
              

        }
       
        
            
        
    

    } 
    printf("A quantidade total de Números Primos Existentes entre 1 e 1000 é %d\n", QtdeDeNumerosPrimos);
    
       
        
            
        
    }





int main(){

    //CHAMADA DA FUNÇÃO , NO BLOCO PRINCIPAL!

    NumerosPrimos();
    
    
    return 0;

}