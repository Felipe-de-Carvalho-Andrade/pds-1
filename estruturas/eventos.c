#include <stdio.h>
#include <string.h>

typedef struct {
    char nome[51];
    char local[51];
    int dia;
    int mes;
    int ano;
} Evento;

int main() {
    int i, n;
    
    scanf("%d", &n);

    Evento eventos[n];

    for (i = 0; i < n; i++) {
        getchar(); // Consome o '\n'

        fgets(eventos[i].nome, 51, stdin);
        eventos[i].nome[strcspn(eventos[i].nome, "\n")] = '\0';

        fgets(eventos[i].local, 51, stdin);
        eventos[i].local[strcspn(eventos[i].local, "\n")] = '\0';

        scanf("%d %d %d", &eventos[i].dia, &eventos[i].mes, &eventos[i].ano);
    }

    int diaConsulta, mesConsulta, anoConsulta;

    scanf("%d %d %d", &diaConsulta, &mesConsulta, &anoConsulta);

    int encontrado = 0;

    for (i = 0; i < n; i++) {
        if (eventos[i].dia == diaConsulta && eventos[i].mes == mesConsulta && eventos[i].ano == anoConsulta) {
            printf("%s\n", eventos[i].nome);
            printf("%s\n", eventos[i].local);

            encontrado = 1;
        }
    }

    if (!encontrado) {
        printf("Nenhum evento encontrado!\n");
    }

    return 0;
}
