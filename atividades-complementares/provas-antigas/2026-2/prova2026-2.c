#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <time.h>

typedef struct pessoa {
    char *nome;         // nome da pessoa
    int dinheiro;       // quantidade de dinheiro que ela possui
    int jogadas;        // número de vezes que ela vai jogar no site
} Pessoa;

int randint(int min, int max) {
    return min + rand() % (max - min + 1);
}

Pessoa* carrega_apostadores(int *n) {
    FILE *arq = fopen("apostadores.txt", "r");

    if (arq == NULL) {
        return NULL;
    }
    
    fscanf(arq, "%d", n);

    Pessoa *p = malloc((*n) * sizeof(Pessoa));

    if(p == NULL) {
        fclose(arq);
        return NULL;
    }

    for(int i = 0; i < *n; i++) {
        p[i].nome = (char *)malloc(11 * sizeof(char));

        fscanf(arq, "%s %d %d", p[i].nome, &p[i].dinheiro, &p[i].jogadas);
    }

    fclose(arq);

    return p;
}

int leopardo() {
    int dado = randint(1,6);

    if(dado == 1) 
        return -10;

    return dado + leopardo();
}

int onca(int x, int n) {
    if(n <= 0) 
        return 0;
    
    int dado = randint(1,6);
    int resultado = (x == dado) ? 40 : -10;

    return resultado + onca(x, n-1);
}


void joga(Pessoa *p) {
    if(p->dinheiro < 10)
        return;

    if (randint(0,1)) 
        p->dinheiro += leopardo();
    else 
        p->dinheiro += onca(6, (p->dinheiro/10));        

    p->jogadas--;
}

int termino(Pessoa p[], int n) {
    for(int i = 0; i < n; i++) 
        if(p[i].dinheiro >= 10 && p[i].jogadas >= 1)
            return 0;

    return 1;
}

void simulaSite() {
    int n;
    int dinheiro_inicial = 0;
    int dinheiro_final = 0;
    Pessoa *apostadores = carrega_apostadores(&n); // (1)
    
    if (apostadores == NULL) return;
    
    for (int i = 0; i < n; i++) {
        dinheiro_inicial += apostadores[i].dinheiro; // (0.5)
    }
    
    while (!termino(apostadores, n)) { // (1)
        int idx = randint(0, n-1); // (0.5)
        if (apostadores[idx].jogadas > 0 && apostadores[idx].dinheiro >= 10) {
            joga(&apostadores[idx]); // (0.5)
        }
    }
    
    for (int i = 0; i < n; i++) {
        dinheiro_final += apostadores[i].dinheiro; // (0.5)
    }
    
    int faturamento = dinheiro_inicial - dinheiro_final;
    printf("\nFaturamento total do site: %d reais", faturamento);
    
    for (int i = 0; i < n; i++) {
        free(apostadores[i].nome); // (1.0)
    }
    free(apostadores); // (1.0)
}

int main() {
    srand(time(NULL));
    char resp;
    do {
        simulaSite();
        printf("\nDe novo? (S/N)");
        fflush(stdin);
        resp = getchar();
    } while (toupper(resp) == 'S');
    return 0;
}