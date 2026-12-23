#include <stdio.h>

int main()
{
    FILE *source, *destination;
    int ch;

    source = fopen("data.txt", "r");

    if(source == NULL)
    {
        printf("Source file not found");
        return 1;
    }

    destination = fopen("copy.txt", "w");

    if(destination == NULL)
    {
        printf("Destination file cannot be opened");
        fclose(source);
        return 1;
    }

    while((ch = fgetc(source)) != EOF)
    {
        fputc(ch, destination);
    }

    fclose(source);
    fclose(destination);

    printf("File copied successfully");

    return 0;
}
