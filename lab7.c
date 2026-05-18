#include <stdio.h>
#include <stdlib.h>

int main() {
    FILE *fin, *fout;
    int a, b, c;
    int caseNo = 1;

    fin = fopen("input.txt", "r");
    if (fin == NULL) {
        printf("Error: input.txt file not found!\n");
        return 1;
    }

    fout = fopen("output.txt", "w");
    if (fout == NULL) {
        printf("Error: output.txt cannot be created!\n");
        fclose(fin);
        return 1;
    }

    // Read input safely
    while (fscanf(fin, "%d %d %d", &a, &b, &c) == 3) {

        int sum = a + b;
        int sub = a - b;
        int mul = a * b;

        int div;
        if (b != 0) {
            div = a / b;
        } else {
            div = 0;
            printf("Warning: Division by zero at Case-%d\n", caseNo);
        }

        fprintf(fout, "Case-%d: %d %d %d %d\n",
                caseNo, sum, sub, mul, div);

        caseNo++;
    }

    // Check if file ended normally or corrupted input
    if (!feof(fin)) {
        printf("Error: Invalid input format in file!\n");
    }

    fclose(fin);
    fclose(fout);

    printf("Processing completed. Check output.txt\n");

    return 0;
}