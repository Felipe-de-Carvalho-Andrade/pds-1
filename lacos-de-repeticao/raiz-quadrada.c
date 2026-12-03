float raiz(float x) {
    float y = 1.0;
    
    do {
        if ((y * y) < x)
            y *= 1.001;
        else 
            y *= 0.999;
    } while (!(y * y >= x - 0.01 && y * y <= x + 0.01));
    
    return y;
}