#include <stdio.h>

float findAverage(int arr[10][10], int rows, int cols);

int main() {
    int arr[10][10];
    int rows, cols;
    float average;

    printf("Enter number of rows: ");
    scanf("%d", &rows);

    printf("Enter the elements of the array:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            scanf("%d", &arr[i][j]);
        }
    }

    average = findAverage(arr, rows, cols);
    printf("Average of all elements = %.2f\n", average);
}

float findAverage(int arr[10][10], int rows, int cols) {
    int sum = 0;
    int totalElements = rows * cols;

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            sum += arr[i][j];
        }
    }

    return (float)sum / totalElements;
}

