#include <stdio.h>

#define MAX 10

void readMatrix(int matrix[MAX][MAX], int rows, int cols) {
    printf("Enter the elements of the matrix(%d x %d):\n", rows, cols);
    for(int i = 0; i < rows; i++) {
        for(int j = 0; j < cols; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }
}

void displayMatrix(int matrix[MAX][MAX], int rows, int cols) {
    printf("The matrix is:\n");
    for(int i = 0; i < rows; i++) {
        for(int j = 0; j < cols; j++) {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }
}

int sumMatrix(int matrix[MAX][MAX], int rows, int cols) {
    int sum = 0;
    for(int i = 0; i < rows; i++) {
        for(int j = 0; j < cols; j++) {
            sum += matrix[i][j];
        }
    }
    return sum;
}

void saddlePoint(int matrix[MAX][MAX], int rows, int cols) {
    for(int i = 0; i < rows; i++) {
        int minRow = matrix[i][0];
        int colIndex = 0;
        for(int j = 1; j < cols; j++) {
            if(matrix[i][j] < minRow) {
                minRow = matrix[i][j];
                colIndex = j;
            }
        }
        int maxCol = minRow;
        for(int k = 0; k < rows; k++) {
            if(matrix[k][colIndex] > maxCol) {
                maxCol = matrix[k][colIndex];
            }
        }
        if(minRow == maxCol) {
            printf("Saddle point found at (%d, %d): %d\n", i, colIndex, minRow);
            return;
        }
    }
    printf("No saddle point found in the matrix.\n");
    return;
}

void inverseMatrix(int matrix[MAX][MAX], int inverse[MAX][MAX]) {
    int determinant = matrix[0][0]*(matrix[1][1]*matrix[2][2] - matrix[1][2]*matrix[2][1]) -
                      matrix[0][1]*(matrix[1][0]*matrix[2][2] - matrix[1][2]*matrix[2][0]) +
                      matrix[0][2]*(matrix[1][0]*matrix[2][1] - matrix[1][1]*matrix[2][0]);
    
    if(determinant == 0) {
        printf("Inverse does not exist for the given matrix.\n");
        return;
    }
    
    int adjoint[MAX][MAX];
    adjoint[0][0] =  (matrix[1][1]*matrix[2][2] - matrix[1][2]*matrix[2][1]);
    adjoint[0][1] = -(matrix[1][0]*matrix[2][2] - matrix[1][2]*matrix[2][0]);
    adjoint[0][2] =  (matrix[1][0]*matrix[2][1] - matrix[1][1]*matrix[2][0]);
    adjoint[1][0] = -(matrix[0][1]*matrix[2][2] - matrix[0][2]*matrix[2][1]);
    adjoint[1][1] =  (matrix[0][0]*matrix[2][2] - matrix[0][2]*matrix[2][0]);
    adjoint[1][2] = -(matrix[0][0]*matrix[2][1] - matrix[0][1]*matrix[2][0]);
    adjoint[2][0] =  (matrix[0][1]*matrix[1][2] - matrix[0][2]*matrix[1][1]);
    adjoint[2][1] = -(matrix[0][0]*matrix[1][2] - matrix[0][2]*matrix[1][0]);
    adjoint[2][2] =  (matrix[0][0]*matrix[1][1] - matrix[0][1]*matrix[1][0]);

    printf("Inverse matrix (scaled by determinant %d):\n", determinant);
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            inverse[i][j] = adjoint[i][j] / determinant;
            printf("%d ", inverse[i][j]);
        }
        printf("\n");
    }
}

void magicSquare(int n) {
    if(n % 2 == 0) {
        printf("Magic square is only possible for odd order matrices.\n");
        return;
    }
    
    int magic[MAX][MAX] = {0};
    int num = 1, i = 0, j = n / 2;

    while(num <= n*n) {
        magic[i][j] = num++;
        int newi = (i - 1 + n) % n;
        int newj = (j + 1) % n;

        if(magic[newi][newj]) {
            i++;
        } else {
            i = newi;
            j = newj;
        }
    }

    printf("The %d x %d Magic Square is:\n", n, n);
    for(i = 0; i < n; i++) {
        for(j = 0; j < n; j++) {
            printf("%d ", magic[i][j]);
        }
        printf("\n");
    }
}

int main() {
    int choice, rows, cols;
    int matrix[MAX][MAX], inverse[MAX][MAX];

    printf("--- Matrix Operations Menu ---\n");
    printf("1. Display Matrix\n");
    printf("2. Sum of Matrix Elements\n");
    printf("3. Saddle Point\n");
    printf("4. Inverse of 3x3 Matrix\n");
    printf("5. Magic Square\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    if(choice >= 1 && choice <= 3) {
        printf("Enter rows and columns: ");
        scanf("%d %d", &rows, &cols);
        readMatrix(matrix, rows, cols);
    }

    switch(choice) {
        case 1:
            displayMatrix(matrix, rows, cols);
            break;
        case 2:
            printf("Sum = %d\n", sumMatrix(matrix, rows, cols));
            break;
        case 3:
            saddlePoint(matrix, rows, cols);
            break;
        case 4:
            rows = 3; cols = 3;
            readMatrix(matrix, rows, cols);
            inverseMatrix(matrix, inverse);
            break;
        case 5:
            printf("Enter odd size for magic square: ");
            int n;
            scanf("%d", &n);
            magicSquare(n);
            break;
        default:
            printf("Invalid choice.\n");
    }
    return 0;
}
