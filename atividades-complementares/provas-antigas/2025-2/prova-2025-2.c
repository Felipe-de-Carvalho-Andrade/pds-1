#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <time.h>

struct lutador {
    char *nome;
    int vitalidade;
    int dano_maximo;
};
typedef struct lutador Lutador;

int randint(int min, int max) {
    return min + rand()%(max-min+1);
}


Lutador* carrega_lutadores(int *n) {
    FILE *arq = fopen("lutadores.txt", "r");
    
    if(arq == NULL)
        return NULL;
    
    fscanf(arq, "%d", n);

    Lutador *vl = malloc((*n) * sizeof(Lutador));

    if(vl == NULL) {
        fclose(arq);
        return NULL;
    }

    for(int i = 0; i < (*n); i++) {
        vl[i].nome = (char *)malloc(11 * sizeof(char));
        fscanf(arq, "%s %d %d", vl[i].nome, &vl[i].vitalidade, &vl[i].dano_maximo);
    }

    fclose(arq);
    
    return vl;
}

void ataque(Lutador atacante, Lutador *alvo) {
    int dano = randint(1, atacante.dano_maximo);

    alvo->vitalidade -= dano;
}

void eliminaLutador(Lutador v[], int ferido, int *n) {
    if(v[ferido].vitalidade <= 0) {
        free(v[ferido].nome);
        for(int i = ferido; i < (*n) - 1; i++)
            v[i] = v[i+1];
        (*n)--;  
    }
}

void batalha() {
    int n, l1, l2;

    Lutador *lutadores = carrega_lutadores(&n);

    while (n > 1) {
        l1 = randint(0, n-1);
        l2 = randint(0, n-1);

        if(l1 != l2) {
            ataque(lutadores[l1], &lutadores[l2]);
            eliminaLutador(lutadores, l2, &n);
        }
        if(n == 1)
            printf("\nVencedor: %s", lutadores[0].nome);
    }

    free(lutadores[0].nome);
    free(lutadores);
}

double raizb(double x, int n) {
    double inicial = x/2;

    if(n == 1)
        return inicial;

    double retorno = raizb(x, n-1);

    return ((x / retorno) + retorno) / 2 ;
}

int main() {
    srand(time(NULL));
    char resp;
    do {
        batalha();
        printf("\nDe novo? (S/N)");
        fflush(stdin);
        resp = getchar();
    } while (toupper(resp) == 'S');
    return 0;
}