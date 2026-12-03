float arredonda(float num) {
    int inteiro = (int)num;

    if (num >= 0) {
        if (num - inteiro >= 0.5)
            inteiro++;
    } else {
        if (inteiro - num >= 0.5)
            inteiro--;
    }

    return (float)inteiro;
}