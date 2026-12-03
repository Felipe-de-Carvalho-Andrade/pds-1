#include <stdio.h>

int main() {
    char linha[12];
    int dia, mes, ano;

    int maiorDia = -1, maiorMes = -1, maiorAno = -1;

    FILE *arq = fopen("datas.txt", "r");

    while(fgets(linha, sizeof(linha), arq) != NULL) {
        sscanf(linha, "%d/%d/%d", &dia, &mes, &ano);

        if (ano > maiorAno) {
            maiorDia = dia;
            maiorMes = mes;
            maiorAno = ano;
        } else if (ano == maiorAno && mes > maiorMes) {
            maiorDia = dia;
            maiorMes = mes;
            maiorAno = ano;
        } else if (ano == maiorAno && mes == maiorMes && dia > maiorDia) {
            maiorDia = dia;
            maiorMes = mes;
            maiorAno = ano;
        }
    }

    printf("%02d/%02d/%04d\n", maiorDia, maiorMes, maiorAno);

    fclose(arq);

    return 0;
}