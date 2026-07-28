#include <stdlib.h>

int** generate(int numRows, int* returnSize, int** returnColumnSizes) {
    // Set the number of rows
    *returnSize = numRows;

    // Allocate memory for the rows
    int** result = (int**)malloc(numRows * sizeof(int*));

    // Allocate memory for the number of columns in each row
    *returnColumnSizes = (int*)malloc(numRows * sizeof(int));

    for (int i = 0; i < numRows; i++) {
        // Each row has i + 1 elements
        (*returnColumnSizes)[i] = i + 1;

        // Allocate memory for the current row
        result[i] = (int*)malloc((i + 1) * sizeof(int));

        // First and last elements are always 1
        result[i][0] = 1;
        result[i][i] = 1;

        // Calculate the middle elements
        for (int j = 1; j < i; j++) {
            result[i][j] = result[i - 1][j - 1]
                         + result[i - 1][j];
        }
    }

    return result;
}
