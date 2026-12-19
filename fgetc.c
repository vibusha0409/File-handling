Definition: fgetc() reads a single character from a file.

Syntax:
ch = fgetc(fp);


- ch – Variable that stores the character.
- fgetc() – Function that reads one character.
- fp – File pointer.
Example 1: Reading one character
Suppose data.txt contains:
HELLO


Program:
#include <stdio.h>

int main()
{
    FILE *fp;
    char ch;

    fp = fopen("data.txt", "r");

    if(fp == NULL)
    {
        printf("File cannot be opened");
        return 1;
    }

    ch = fgetc(fp);

    printf("%c", ch);

    fclose(fp);

    return 0;

Output:
H


Dry run
Initially:
File: H E L L O
      ↑
      After:
ch = fgetc(fp);


The first character is read and stored in ch.
ch = 'H'


The file position automatically moves to the next character.
File: H E L L O
        ↑

        Example 2: Reading all characters
What if we want to read the entire file instead of just one character?

We use a loop!
#include <stdio.h>

int main()
{
    FILE *fp;
    char ch;

    fp = fopen("data.txt", "r");

    if(fp == NULL)
    {
        printf("File cannot be opened");
        return 1;
    }

    while((ch = fgetc(fp)) != EOF)
    {
        printf("%c", ch);
    }

    fclose(fp);

    return 0;
}


Initial file content:
HELLO WORLD


Output:
HELLO WORLD


Understand this condition
while((ch = fgetc(fp)) != EOF)


It means:
1. Read one character.
2. Store it in ch.
3. Check whether the result is EOF.
4. If it isn't EOF, print the character.

    #include <stdio.h>

int main()
{
    FILE *fp;
    int ch;

    fp = fopen("data.txt", "r");

    ch = fgetc(fp);
    ch = fgetc(fp);
    ch = fgetc(fp);

    printf("%c", ch);

    fclose(fp);

    return 0;
}
5. Repeat until the end of the file.
EOF means End Of File.

Important: fgetc() returns an int, not a char, because it must also represent the special EOF value. For reliable EOF checking, use int ch.
    Every time fgetc() executes, it reads one character and moves to the next position.
Execution	Character stored in ch
First fgetc()	C
Second fgetc()	O
Third fgetc()	M
After the third execution:
printf("%c", ch);


Remember, ch currently contains M.
