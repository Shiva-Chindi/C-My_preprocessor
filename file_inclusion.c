:#include <stdio.h>

int include_file(const char *line, FILE *out)
{
    char filename[100];

    sscanf(line, "#include <%99[^>]>", filename);

    FILE *header = fopen(filename, "r");

    if(header == NULL)
    {
        printf("Header file not present: %s\n", filename);
        return 1;
    }

    int ch;

    while((ch = fgetc(header)) != EOF)
    {
        fputc(ch, out);
    }

    fclose(header);

    return 0;
}
