int verificamatrizigual(int an, int am, int A[an][am], int bn, int bm, int B[bn][bm]) {
    if (!((an == bn) && (am == bm))) 
        return 0;
    else 
        for(int i = 0; i < an; i++) 
            for(int j = 0; j < am; j++) 
                if (A[i][j] != B[i][j])
                    return 0;

    return 1;
}