#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

int findMax(int *arr, int n) {
    if (n <= 0) {
        return INT_MIN; 
    }

    int max = *arr; 

    int *current_ptr = arr + 1; 

    for (int i = 1; i < n; i++) {
        if (*current_ptr > max) {
            max = *current_ptr;
        }
        current_ptr++; 
    }

    return max;
}

int main() {
    int n;
    int *myArray = NULL; 

    printf("Nhap so phan tu cua mang (n > 0): ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("So phan tu khong hop le.\n");
        return 1;
    }

    myArray = (int *)malloc(n * sizeof(int));
    
    if (myArray == NULL) {
        printf("Loi: Khong the cap phat bo nho.\n");
        return 1;
    }

    printf("Nhap %d phan tu:\n", n);
    for (int i = 0; i < n; i++) {
        printf("Phan tu thu %d: ", i + 1);
        scanf("%d", (myArray + i));
    }
    
    printf("\nMang da nhap: [");
    for (int i = 0; i < n; i++) {
        printf("%d%s", *(myArray + i), (i < n - 1 ? ", " : ""));
    }
    printf("]\n");

    int maxElement = findMax(myArray, n);

    printf("Phan tu lon nhat trong mang la: %d\n", maxElement);

    free(myArray);
    myArray = NULL;

    return 0;
}
