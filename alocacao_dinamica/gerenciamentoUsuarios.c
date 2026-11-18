#include <stdlib.h>
#include <string.h>
#include "user.h"
#include "address.h"

struct user *create_user(const char *input) {
    struct user *user = malloc(sizeof(struct user));

    // Guarda o endereço da ocorrência de '#' procurada
    const char *p1 = strchr(input, '#');
    const char *p2 = strchr(p1 + 1, '#');

    int tam = p1 - input;

    user->name = malloc(tam + 1);

    strncpy(user->name, input, tam);
    user->name[tam] = '\0';

    user->idade = atoi(p1 + 1);
    
    user->addr = create_address(p2 + 1);

    return user;
}

void free_user(struct user *user) {
    free(user->name);
    free_address(user->addr);
    free(user);
}


// Funções do exercício anterior
struct address *create_address(const char *input) {
    struct address *addr = malloc(sizeof(struct address));
    
    const char *p1 = strchr(input, '|');
    const char *p2 = strchr(p1 + 1, '|');

    int tam = p1 - input;

    addr->line = malloc(tam + 1);

    strncpy(addr->line, input, tam);
    addr->line[tam] = '\0';

    addr->number = atoi(p1 + 1);
    addr->zipcode = atoi(p2 + 1);

    return addr;
}

void free_address(struct address *addr) {
    free(addr->line);
    free(addr);
}