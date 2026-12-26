open a file in read mode another in write mode characters in one to another file 
#include <stdio.h>
int main() {
    FILE *in = fopen("source.txt", "r");
    FILE *out = fopen("copy.txt", "w");
    if (in == NULL || out == NULL) {
        printf("Cannot open file");
        return 1;
    }
    int ch;
    while ((ch = fgetc(in)) != EOF) {
        fputc(ch, out);      // write one character
    }
    fclose(in);
    fclose(out);
    return 0;
}



A shop wants to save today's sales. Write a C program that reads 5 sale amounts from the user, writes them to sales.txt, then reads them back from the file and prints the total.

Build it in this order:

Open the file for writing and check for NULL.
Loop 5 times: scanf an amount, fprintf it into the file.
Close the file.
Open it again for reading.
Loop 5 times: fscanf an amount and add it to total.
Close the file and print total.

  #include <stdio.h>
int main() {
    int amt[5], total = 0;

    // open for writing
    FILE *fp = fopen("sales.txt", "w");
    if (fp == NULL) {
        printf("Cannot open file");
        return 1;
    }

    // read from user, write to file
    for (int i = 0; i < 5; i++) {
        printf("Enter sale amount: ");
        scanf("%d", &amt[i]);
        fprintf(fp, "%d\n", amt[i]);
    }
    fclose(fp);

    // open for reading
    fp = fopen("sales.txt", "r");
    if (fp == NULL) {
        printf("Cannot open file");
        return 1;
    }

    // read from file and add
    for (int i = 0; i < 5; i++) {
        fscanf(fp, "%d", &amt[i]);
        total = total + amt[i];
    }
    fclose(fp);

    printf("Total = %d", total);
    return 0;
}
