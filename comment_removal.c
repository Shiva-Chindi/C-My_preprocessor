
#include <stdio.h>

int remove_comments(const char *input_file, const char *output_file)
{
    FILE *fp = fopen(input_file, "r");
    FILE *temp = fopen(output_file, "w");

    if(fp == NULL || temp == NULL)
    {
        printf("File not opened\n");

        if(fp != NULL)
            fclose(fp);

        if(temp != NULL)
            fclose(temp);

        return 1;
    }

    int ch, next;

    while((ch = fgetc(fp)) != EOF)
    {
        if(ch == '/')
        {
            next = fgetc(fp);

            if(next == '/')
            {
                while((ch = fgetc(fp)) != '\n' && ch != EOF)
                {
                }

                if(ch == '\n')
                    fputc('\n', temp);
            }
            else if(next == '*')
            {
                while((ch = fgetc(fp)) != EOF)
                {
                    if(ch == '\n')
                        fputc('\n', temp);

                    if(ch == '*')
                    {
                        next = fgetc(fp);

                        if(next == '/')
                            break;

                        if(next == '\n')
                            fputc('\n', temp);
                        else if(next != EOF)
                            ungetc(next, fp);
                    }
                }
            }
            else
            {
                fputc('/', temp);

                if(next != EOF)
                    fputc(next, temp);
            }
        }
        else
        {
            fputc(ch, temp);
        }
    }

    fclose(fp);
    fclose(temp);

    return 0;
}

