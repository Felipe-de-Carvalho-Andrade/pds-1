int contaocorrencias(char *A, int tamanhoA, char c) {
    int qtd = 0;
    
    for (int i = 0; i < tamanhoA; i++) 
        if (A[i] == c) 
            qtd++;
    
    return qtd;
}
