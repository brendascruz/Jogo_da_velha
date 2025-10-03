#include <stdio.h>
#include "functions.h"

void inicializaTabuleiro(char tabuleiro[LINHAS][COLUNAS]){
    for(int l = 0; l < LINHAS; l++)
        for(int c = 0; c < COLUNAS; c++)
            tabuleiro[l][c] = Branco;
}

void imprimeTabuleiro(char tabuleiro[LINHAS][COLUNAS]){
    int num = 1;
    printf("\n");
    for(int l = 0; l < LINHAS; l++){
        for(int c = 0; c < COLUNAS; c++){
            if(tabuleiro[l][c] == Branco)
                printf(" %d ", num);
            else
                printf(" %c ", tabuleiro[l][c]);
            if(c < 2) printf("|");
            num++;
        }
        if(l < 2) printf("\n---|---|---");
        printf("\n");
    }
    printf("\n");
}

void jogada(char tabuleiro[LINHAS][COLUNAS], char jogador){
    int jogada, linha, coluna;

    while(1){
        printf("Jogador %c sua vez: ", jogador);
        scanf("%d", &jogada);
        printf("\n");

        if(jogada < 1 || jogada > 9){
            printf("Posicao invalida, digite novamente.\n");
            continue;
        }

        linha = (jogada - 1) / 3;
        coluna = (jogada - 1) % 3;

        if(tabuleiro[linha][coluna] != Branco){
            printf("Posicao ja ocupada! Digite novamente.\n");
            continue;
        }

        tabuleiro[linha][coluna] = jogador;
        break;
    }
}

int verificaVitoria(char tabuleiro[LINHAS][COLUNAS], char jogador){
    for(int i = 0; i < LINHAS; i++)
        if(tabuleiro[i][0] == jogador && tabuleiro[i][1] == jogador && tabuleiro[i][2] == jogador)
            return 1;

    for(int i = 0; i < COLUNAS; i++)
        if(tabuleiro[0][i] == jogador && tabuleiro[1][i] == jogador && tabuleiro[2][i] == jogador)
            return 1;

    if(tabuleiro[0][0] == jogador && tabuleiro[1][1] == jogador && tabuleiro[2][2] == jogador) return 1;
    if(tabuleiro[0][2] == jogador && tabuleiro[1][1] == jogador && tabuleiro[2][0] == jogador) return 1;

    return 0;
}

int verificaEmpate(int turno){
    return turno == 9;
}
