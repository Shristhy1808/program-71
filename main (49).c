#include <stdio.h>

int main() {
    int rows, i, j, num;

    printf("Enter number of rows: ");
    scanf("%d", &rows);

    for (i = 0; i < rows; i++) {
        // Print leading spaces for alignment
        for (j = 0; j < rows - i - 1; j++) {
            printf(" ");
        }

        num = 1;  // first number in each row is always 1
        for (j = 0; j <= i; j++) {
            printf("%d ", num);
            num = num * (i - j) / (j + 1);  // formula for next value
        }
        printf("\n");
    }

    return 0;
}
