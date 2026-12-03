int contacarateresalfa(char *A, int tamanho) {
    int cont = 0;

    for (int i = 0; i < tamanho; i++) 
        if ((A[i] >= 'A' && A[i] <= 'Z') || (A[i] >= 'a' && A[i] <= 'z') || (A[i] >= '0' && A[i] <= '9')) 
            cont++;

    return cont;
}
