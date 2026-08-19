#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){
    srand(time(NULL));

    int respduser;
    int minsort = 1;
    int maxsort = 10;
    int tenttotal = 0;
    int numerosort = 0;

    while(1){
        printf("Digite um numero entre 1 a 10: \n\n");
        scanf("%d", &respduser);
        printf("\n----------------------------------------------------------------------------------------\n\n");      
        numerosort = (rand() % (maxsort - minsort + 1)) + minsort;
        if(respduser != 1 && respduser != 2 && respduser != 3 && respduser != 4 && respduser != 5 && respduser != 6 && respduser != 7 && respduser != 8 && respduser != 9 && respduser != 10){
            printf("O programa aceita apenas numeros de 1 a 10. Por favor, tente novamente\n");
            while (getchar() != '\n');
            printf("\n----------------------------------------------------------------------------------------\n\n");            
        } else {
            if(respduser == numerosort){
                tenttotal++;
                break;
            } else {
                tenttotal++;
                printf("Voce perdeu, tente novamente! \n\n Numero digitado: %d \n\n Numero sorteado %d \n\n", respduser, numerosort);
                while (getchar() != '\n');
                printf("\n----------------------------------------------------------------------------------------\n\n");
            }
        }
    }
    printf("Parabens, voce ganhou! \n\n Numero sorteado: %d \n\n Tentativas totais: %d", numerosort, tenttotal);
    return 0;
}
