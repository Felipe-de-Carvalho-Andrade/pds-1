#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "user.h"
#include "address.h"

// Funções do exercício anterior
struct user *create_user(const char *input);
void free_user(struct user *user);

struct address *create_address(const char *input);
void free_address(struct address *addr);


// Cria o banco de dados de usuários
struct user **create_user_database(int n) {
    struct user **db = calloc(n, sizeof(struct user *));

    if (db == NULL) 
        return NULL;

    char buffer[1024];

    for (int i = 0; i < n; i++) {
        if (fgets(buffer, sizeof(buffer), stdin) == NULL) {
            free_user_database(db, n);
            
            return NULL;
        }

        // Remove o caractere de quebra de linha
        buffer[strcspn(buffer, "\n")] = '\0';

        db[i] = create_user(buffer);

        if (db[i] == NULL) {
            free_user_database(db, n);
            return NULL;
        }
    }

    return db;
}


// Libera o banco de dados de usuários
void free_user_database(struct user **db, int n) {
    if (db == NULL) {
        return;
    }

    for (int i = 0; i < n; i++) {
        if (db[i] != NULL) {
            free_user(db[i]);
        }
    }

    free(db);
}


// Cria um usuário
struct user *create_user(const char *input) {
    struct user *user = malloc(sizeof(struct user));

    if (user == NULL) {
        return NULL;
    }

    const char *p1 = strchr(input, '#');
    const char *p2 = strchr(p1 + 1, '#');

    int tam = p1 - input;

    user->name = malloc(tam + 1);

    if (user->name == NULL) {
        free(user);
        return NULL;
    }

    strncpy(user->name, input, tam);
    user->name[tam] = '\0';

    user->idade = atoi(p1 + 1);

    user->addr = create_address(p2 + 1);

    if (user->addr == NULL) {
        free(user->name);
        free(user);
        return NULL;
    }

    return user;
}


// Libera um usuário
void free_user(struct user *user) {
    if (user == NULL) {
        return;
    }

    free(user->name);
    free_address(user->addr);
    free(user);
}


// Cria um endereço
struct address *create_address(const char *input) {
    struct address *addr = malloc(sizeof(struct address));

    if (addr == NULL) {
        return NULL;
    }

    const char *p1 = strchr(input, '|');
    const char *p2 = strchr(p1 + 1, '|');

    int tam = p1 - input;

    addr->line = malloc(tam + 1);

    if (addr->line == NULL) {
        free(addr);
        return NULL;
    }

    strncpy(addr->line, input, tam);
    addr->line[tam] = '\0';

    addr->number = atoi(p1 + 1);
    addr->zipcode = atoi(p2 + 1);

    return addr;
}


// Libera um endereço
void free_address(struct address *addr) {
    if (addr == NULL) {
        return;
    }

    free(addr->line);
    free(addr);
}