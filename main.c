#include <stdio.h>
#include "functions.h"

int main(){
    char tabuleiro[LINHAS][COLUNAS];
    char jogadorAtual;
    int turno = 0;

    inicializaTabuleiro(tabuleiro);
    imprimeTabuleiro(tabuleiro);

    while(1){
        jogadorAtual = (turno % 2 == 0) ? Jogador_X : Jogador_O;

        jogada(tabuleiro, jogadorAtual);
        imprimeTabuleiro(tabuleiro);

        if(verificaVitoria(tabuleiro, jogadorAtual)){
            printf("Parabens! Jogador %c venceu!\n", jogadorAtual);
            break;
        }

        turno++;
        if(verificaEmpate(turno)){
            printf("Empate! Ninguem venceu.\n");
            break;
        }
    }

    return 0;
}
