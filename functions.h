#ifndef FUNCOES_H
#define FUNCOES_H

#define LINHAS 3
#define COLUNAS 3
#define Jogador_X 'X'
#define Jogador_O 'O'
#define Branco ' '

void inicializaTabuleiro(char tabuleiro[LINHAS][COLUNAS]);
void imprimeTabuleiro(char tabuleiro[LINHAS][COLUNAS]);
void jogada(char tabuleiro[LINHAS][COLUNAS], char jogador);
int verificaVitoria(char tabuleiro[LINHAS][COLUNAS], char jogador);
int verificaEmpate(int turno);

#endif
