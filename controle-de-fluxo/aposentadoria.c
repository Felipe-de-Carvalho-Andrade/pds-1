#include <stdio.h>

int main() {
    int idade, contribuicao;
    char sexo;

    scanf("%d %d %c", &idade, &contribuicao, &sexo);

    if (sexo == 'M') {
        if ((idade >= 60 && contribuicao >= 35) || idade >= 65)
            printf("Pode aposentar");
        else
            printf("Nao pode aposentar");
    } else if (sexo == 'F') {
        if ((idade >= 55 && contribuicao >= 30) || idade >= 60)
            printf("Pode aposentar");
        else
            printf("Nao pode aposentar");
    }

    return 0;
}
