int menorElemento(int v[], int n) {
    if(n == 1) 
        return v[0];
    
    int menor = v[n-1];
    
    if(menorElemento(v, n-1) < menor)
        menor = menorElemento(v, n-1);
    
    return menor;
}