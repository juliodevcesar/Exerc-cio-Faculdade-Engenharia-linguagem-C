#include <string.h>
#include <math.h>
#include <stdlib.h> 
#include <stdio.h> //biblioteca pra usar o printf

int main() {


    int matA[3][3] = {{1,2,3},{4,5,6},{7,8,9}};

    system("clear");

    for(int linha = 0; linha <= 2; linha ++){
        for(int coluna = 0; coluna <= 2; coluna++){

            printf("%d ",matA[linha][coluna]);
        }
        printf("\n");
    }
    
    printf("Fim do Programa\n");

    return 0;
}