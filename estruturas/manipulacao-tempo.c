#include <stdio.h>
#include "instant.h"

int instant_parse(const char* str, struct instant *init) {
    if (sscanf(str, "%d:%d:%d", &(init->hour), &(init->minute), &(init->second)) != 3)
        return 1;
    
    return !instant_check(*init);
}

int instant_check(struct instant i) {
    if (i.hour < 0 || i.hour > 23)
        return 0;

    if (i.minute < 0 || i.minute > 59)
        return 0;

    if (i.second < 0 || i.second > 59)
        return 0;

    return 1;
}


int instant_compare(struct instant i1, struct instant i2) {
    if (i1.hour != i2.hour) 
        return i1.hour - i2.hour;
    else if (i1.minute != i2.minute) 
        return i1.minute - i2.minute;

    return i1.second - i2.second;
}


void instant_read_vector(struct instant *v, int n) {
    char str[9];
    int i = 0;
    
    while(i < n) {
        scanf("%s", str);
        
        if (instant_parse(str, &v[i]) == 0) 
            i++;
    }
}

struct instant instant_largest(const struct instant *v, int n) {
    struct instant maior = v[0];
    
    for(int i = 1; i < n; i++) {
        if(instant_compare(maior, v[i]) < 0) {
            maior = v[i];
        }
    }
    
    return maior;
}