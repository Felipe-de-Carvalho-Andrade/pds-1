float produtoEscalar(int N, float A[], float B[]) {
    float resultado = 0;
    
    for (int i = 0; i < N; i++) 
        resultado += (A[i] * B[i]);
    
    return resultado;
}