fputc() is used to write a single character into a file.

Remember:
- fgetc() → Reads one character.
- fputc() → Writes one character.
Syntax
fputc(character, file_pointer);


For example:
fputc('A', fp);


This writes the character A into the file.
  #include <stdio.h>

int main()
{
    FILE *fp;

    fp = fopen("data.txt", "w");

    if(fp == NULL)
    {
        printf("File cannot be opened");
        return 1;
    }

    fputc('H', fp);

    fclose(fp);

    return 0;
}

Example 2 – Writing multiple characters
What if we want to write HELLO instead of just H?

We can use a loop!

#include <stdio.h>

int main()
{
    FILE *fp;
    char str[] = "CAT";

    fp = fopen("data.txt", "w");

    for(int i = 0; str[i] != '\0'; i++)
    {
        fputc(str[i], fp);
    }

    fclose(fp);

    return 0;
}
