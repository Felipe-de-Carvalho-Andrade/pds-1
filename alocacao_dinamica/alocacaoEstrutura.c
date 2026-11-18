#include <stdlib.h>
#include <string.h>
#include "address.h"

struct address *create_address(const char *input) {
    struct address *addr = malloc(sizeof(struct address));

    char *temp = malloc(strlen(input) + 1);

    strcpy(temp, input);

    char *line = strtok(temp, "|");
    char *number = strtok(NULL, "|");
    char *zipcode = strtok(NULL, "|");

    addr->line = malloc(strlen(line) + 1);

    strcpy(addr->line, line);

    addr->number = atoi(number);
    addr->zipcode = atoi(zipcode);

    free(temp);

    return addr;
}

void free_address(struct address *addr) {
    free(addr->line);
    free(addr);
}