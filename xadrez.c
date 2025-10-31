#include <stdio.h>



int main() 
{
    //Movendo a Torre para direita usando estrutura de repetição while

    int torre = 1;

    printf("Movimento da Torre:\n");

    while (torre <= 5) {
        printf("Direita.\n");
        torre++;
    }


    //Movendo o Bispo para direita usando estrutura de repetição for
    printf("\nMovimento do Bispo:\n");

    for(int bisbo = 1; bisbo <= 5; bisbo++){
        printf("Cima, direita.\n");
    }


    //Movendo a Rainha para direita usando estrutura de repetição do-while
    int rainha = 1; 
    
    printf("\nMovimento da Rainha:\n");

    do{ 
        printf("Esquerda.\n");
        
        rainha++;

    } while (rainha <= 8);
    
    return 0;
}
