#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int rows;
    int cols;

    printf("Enter rows cols: ");
    scanf("%d %d", &rows, &cols);

    int **table = (int **)malloc(sizeof(int *) * rows);
    if (table == NULL) {
        printf("Allocation Failed\n");
        return 1;
    }
    for (int r = 0; r < rows; r++) {
        table[r] = (int *)malloc(sizeof(int) * cols);
        if (table[r] == NULL) {
            printf("Allocation Failed\n");
            return 1;
        }
    }

    for (int r = 0; r < rows; r++) {
        for (int c = 0; c < cols; c++) {
            table[r][c] = (r + 1) * (c + 1);
        }
    }
    for (int r = 0; r < rows; r++) {
        for (int c = 0; c < cols; c++) {
            printf("%3d", table[r][c]);
        }
        printf("\n");
    }

    for (int r = 0; r < rows; r++) {
        free(table[r]);
    }
    free(table);
    return 0;
}