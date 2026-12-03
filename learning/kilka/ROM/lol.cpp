#include <iostream>
#include <stdio.h>
#include <stdlib.h>

#define ERROR_FILE_OPEN -3

int main() {
        FILE *output = NULL;
        int number;

        output = fopen("ibm.ch8", "wb");
        if (output == NULL) {
                printf("Error opening file");
                getch();
                exit(ERROR_FILE_OPEN);
        }

        scanf("%d", &number);
        fwrite(&number, sizeof(int), 1, output);

        fclose(output);
        _getch();
        return 0;
}
