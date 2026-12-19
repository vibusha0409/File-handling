#include <stdio.h>

int main()
{
    FILE *fp;
    char str[5];

    fp = fopen("data.txt", "r");

    fgets(str, 5, fp);

    printf("%s", str);

    fclose(fp);

    return 0;
}
Rule 1: Reads at most size - 1 characters
Suppose data.txt contains:
COMPUTER
  Output:
COMP


Why?

Our array has 5 positions:
Index	0	1	2	3	4
Stored	C	O	M	P	\0
Only 4 actual characters are read because the fifth position is reserved for '\0'.
  
