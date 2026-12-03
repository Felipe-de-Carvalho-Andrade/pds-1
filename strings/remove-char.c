void removechar(char *A, int tamanhoA, char c){
    int removeu = 0;
    
    for (int i = 0; i < tamanhoA; i++){
        if(A[i] == c) 
            removeu = 1;
        
        if (removeu)
            if(i != (tamanhoA - 1))
                 A[i] = A[i+1];
            else 
               A[i] = '\0';
    }
}
