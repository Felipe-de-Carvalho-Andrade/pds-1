
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

/* Configuracoes do tabuleiro */
#define TAM_Y 400
#define TAM_X 800

#define LINHAS 8
#define COLUNAS 20

/* Configuracoes dos premios */
#define QTD_PREMIOS 10

/* Estruturas de dados */
typedef struct {
    int investigado;
    int premio;
} Tile;

typedef struct {
    int vidas;
    int pontuacao;
} Jogador;

typedef struct {
    int x;
    int y;
} Coordenada;

/* Gera um premio aleatorio entre 0 e QTD_PREMIOS */
int randPremio(void) {
    return rand() % (QTD_PREMIOS + 1);
}

/* Inicializa todas as casas do tabuleiro */
void inicializarTabuleiro(Tile grid[LINHAS][COLUNAS]) {
    for (int i = 0; i < LINHAS; i++) {
        for (int j = 0; j < COLUNAS; j++) {
            grid[i][j].investigado = 0;
            grid[i][j].premio = randPremio();
        }
    }
}

/* Define os valores iniciais do jogador */
void inicializarJogador(Jogador *jogador) {
    jogador->vidas = 3;
    jogador->pontuacao = 0;
}

void inicializaBatalha(Tile grid[LINHAS][COLUNAS], Jogador *p1, Jogador *p2) {
    int largura_tile = TAM_X / COLUNAS;
    int altura_tile = TAM_Y / LINHAS;

    int acabou = 0;
    int linha, coluna;
    int x, y;
    int jogadorAtual = 1;
    int tilesInvestigados = 0;

    while (!acabou) {
        Jogador *jogador = (jogadorAtual == 1) ? p1 : p2;

        printf("=== JOGADOR %d ===\n", jogadorAtual);
        printf("Digite as coordenadas (x y): ");

        if (scanf("%d %d", &x, &y) != 2) {
            printf("Entrada invalida!\n");
            break;
        }

        if (x < 0 || x >= TAM_X || y < 0 || y >= TAM_Y) {
            printf("Coordenadas fora do tabuleiro!\n");
            jogador->vidas--;
        } else {
            coluna = x / largura_tile;
            linha = y / altura_tile;

            if (grid[linha][coluna].investigado) {
                printf("Tile ja investigado!\n");
                jogador->vidas--;
            } else {
                jogador->pontuacao += grid[linha][coluna].premio;
                grid[linha][coluna].investigado = 1;
                tilesInvestigados++;

                printf("Premio encontrado: %d\n",grid[linha][coluna].premio);
            }
        }

        printf("Pontuacao: %d | Vidas: %d\n", jogador->pontuacao, jogador->vidas);

        if (jogador->vidas <= 0 || tilesInvestigados == LINHAS * COLUNAS) {
            acabou = 1;
        } else {
            jogadorAtual = (jogadorAtual == 1) ? 2 : 1;
        }
    }

    printf("\n=== FIM DE JOGO ===\n");
    printf("Jogador 1: %d pontos\n", p1->pontuacao);
    printf("Jogador 2: %d pontos\n", p2->pontuacao);

    if (p1->pontuacao > p2->pontuacao) {
        printf("Jogador 1 venceu!\n");
    } else if (p2->pontuacao > p1->pontuacao) {
        printf("Jogador 2 venceu!\n");
    } else {
        printf("Empate!\n");
    }
}

int main(void) {
    srand((unsigned int) time(NULL));

    /* Tabuleiro */
    Tile grid[LINHAS][COLUNAS];

    inicializarTabuleiro(grid);

    /* Jogadores */
    Jogador p1;
    Jogador p2;

    inicializarJogador(&p1);
    inicializarJogador(&p2);

    inicializaBatalha(grid, &p1, &p2);

    return 0;
}
