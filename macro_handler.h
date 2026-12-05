#ifndef MACRO_HANDLER_H
#define MACRO_HANDLER_H

#include <stdio.h>

struct macro
{
    char name[50];
    char value[100];
};

void handle_define(char *line, struct macro m[], int *count);
void replace_macros(char *line, struct macro m[], int count, FILE *out);

#endif
