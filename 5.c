#include <stdio.h>
#include <stdlib.h>

void average(int *arr, int n, float *result) {
    long long sum = 0; 
    
    if (n <= 0) {
        *result = 0.0f;
        return;
    }

    int *current_ptr = arr; 

    for (int i = 0; i < n; i++) {
        sum += *current_ptr; 
        
        current_ptr++; 
    }

    *result = (float)sum / n; 
}

int main() {
    int n;
    int *myArray = NULL; 
    float trung_binh = 0.0f;

    printf("Nhap so phan tu cua mang (n > 0): ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("So phan tu khong hop le hoac <= 0.\n");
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

    average(myArray, n, &trung_binh);

    printf("Gia tri trung binh cua mang la: %.2f\n", trung_binh);

    free(myArray);
    myArray = NULL;

    return 0;
}
