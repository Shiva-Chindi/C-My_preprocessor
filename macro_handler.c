#include <stdio.h>
#include <string.h>
#include "macro_handler.h"

void handle_define(char *line, struct macro m[], int *count)
{
    char temp[50];

    sscanf(line, "#define %s %s", temp, m[*count].value);

    if(strchr(temp, '(') != NULL)
    {
        int i = 0;

        while(temp[i] != '(')
        {
            m[*count].name[i] = temp[i];
            i++;
        }

        m[*count].name[i] = '\0';
    }
    else
    {
        strcpy(m[*count].name, temp);
    }

    (*count)++;
}

void replace_macros(char *line, struct macro m[], int count, FILE *out)
{
    int i = 0;

    while(line[i] != '\0')
    {
        if((line[i] >= 'A' && line[i] <= 'Z') ||
           (line[i] >= 'a' && line[i] <= 'z') ||
           line[i] == '_')
        {
            char word[50];
            int j = 0;

            while((line[i] >= 'A' && line[i] <= 'Z') ||
                  (line[i] >= 'a' && line[i] <= 'z') ||
                  (line[i] >= '0' && line[i] <= '9') ||
                  line[i] == '_')
            {
                word[j] = line[i];
                j++;
                i++;
            }

            word[j] = '\0';

            int found = 0;

            for(int k = 0; k < count; k++)
            {
                if(strcmp(word, m[k].name) == 0)
                {
                    if(line[i] == '(')
                    {
                        i++;

                        char arg[50];
                        int j = 0;

                        while(line[i] != ')' && line[i] != '\0')
                        {
                            arg[j] = line[i];
                            j++;
                            i++;
                        }

                        arg[j] = '\0';

                        if(line[i] == ')')
                            i++;

                        int p = 0;

                        while(m[k].value[p] != '\0')
                        {
                            if(m[k].value[p] == 'x')
                                fprintf(out, "%s", arg);
                            else
                                fputc(m[k].value[p], out);

                            p++;
                        }

                        found = 1;
                        break;
                    }
                    else
                    {
                        fprintf(out, "%s", m[k].value);
                        found = 1;
                        break;
                    }
                }
            }

            if(found == 0)
                fprintf(out, "%s", word);
        }
        else
        {
            fputc(line[i], out);
            i++;
        }
    }
}
