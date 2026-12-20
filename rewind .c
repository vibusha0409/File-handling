#include <stdio.h>

int main()
{
    FILE *fp;
    char ch;

    fp = fopen("data.txt", "r");

    if(fp == NULL)
        return 1;

    ch = fgetc(fp);
    printf("%c\n", ch);

    ch = fgetc(fp);
    printf("%c\n", ch);

    printf("Position: %ld\n", ftell(fp));

    rewind(fp);

    printf("Position: %ld\n", ftell(fp));

    ch = fgetc(fp);
    printf("Character: %c\n", ch);

    fclose(fp);

    return 0;
}
