int fibonacci(int n) {
    if (n <= 0 || n > 30) 
        return -1;

    if (n == 1 || n == 2) 
        return 1;

    int anterior = 1;
    int atual = 1;
    int proximo;

    for (int i = 3; i <= n; i++) {
        proximo = anterior + atual;
        anterior = atual;
        atual = proximo;
    }

    return atual;
}
