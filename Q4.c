#include <stdio.h>

int main() {
    int arr[100], x, y;
    int *ptr;

    printf("Enter the elements: ");
    scanf("%d", &x);

    printf("Enter %d elements:\n", x);
    for (y = 0; y < x; y++) {
        scanf("%d", &arr[y]);
    }

    ptr = arr; 

    printf("Even elements in the array are:\n");
    for (y = 0; y < x; y++) {
        if (*(ptr + y) % 2 == 0) {
            printf("%d ", *(ptr + y));
        }
    }
}
