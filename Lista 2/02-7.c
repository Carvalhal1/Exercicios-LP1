#include <stdio.h>
#include <string.h>

int main (){

    char nome[255];
    int vitorias;
    int empates;
    int derrotas;
    int pontos;
    char melhorTime[255];
    char piorTime[255];
    int maxPontos = 0;
    int minPontos = 0;

    for (int i = 0; i < 20; i++) {
        printf("Insira o nome do time: \n");
        scanf("%s", &nome);
        printf("Insira quantas vitórias: \n");
        scanf("%d", &vitorias);
        printf("Insira quantos empates: \n");
        scanf("%d", &empates);
        printf("Insira quantas derrotas: \n");
        scanf("%d", &derrotas);
        pontos = vitorias * 3 + empates;
    
        if (pontos > maxPontos || i == 0){
            maxPontos = pontos;
            strcpy(melhorTime, nome);
        } if (pontos < minPontos || i == 0) {
            minPontos = pontos;
            strcpy(piorTime, nome);
        }
    }
    printf("Time com mais pontos: %s\n", melhorTime);
    printf("Time com menos pontos: %s\n", piorTime);
    return 0;
}