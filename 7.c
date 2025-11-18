#include <stdio.h>
#include <stdlib.h>

int compareArrays(int *a, int *b, int n) {
    if (n <= 0) {
        return 1;
    }

    for (int i = 0; i < n; i++) {
        if (*(a + i) != *(b + i)) {
            return 0;
        }
    }

    return 1;
}

int main() {
    int n;
    int *arrayA = NULL;
    int *arrayB = NULL;

    printf("Nhap so phan tu cua hai mang (n > 0): ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("So phan tu khong hop le.\n");
        return 1;
    }

    arrayA = (int *)malloc(n * sizeof(int));
    arrayB = (int *)malloc(n * sizeof(int));

    if (arrayA == NULL || arrayB == NULL) {
        printf("Loi: Khong the cap phat bo nho.\n");
        free(arrayA);
        free(arrayB);
        return 1;
    }

    printf("\nNhap %d phan tu cho Mang A:\n", n);
    for (int i = 0; i < n; i++) {
        printf("A[%d]: ", i);
        scanf("%d", (arrayA + i)); 
    }

    printf("\nNhap %d phan tu cho Mang B:\n", n);
    for (int i = 0; i < n; i++) {
        printf("B[%d]: ", i);
        scanf("%d", (arrayB + i));
    }

    printf("\n--- Danh sach mang ---\n");
    printf("Mang A: [");
    for (int i = 0; i < n; i++) {
        printf("%d%s", *(arrayA + i), (i < n - 1 ? ", " : ""));
    }
    printf("]\n");

    printf("Mang B: [");
    for (int i = 0; i < n; i++) {
        printf("%d%s", *(arrayB + i), (i < n - 1 ? ", " : ""));
    }
    printf("]\n");

    int result = compareArrays(arrayA, arrayB, n);

    if (result == 1) {
        printf("\n=> Hai mang GIONG nhau (Tra ve 1).\n");
    } else {
        printf("\n=> Hai mang KHAC nhau (Tra ve 0).\n");
    }

    free(arrayA);
    free(arrayB);
    arrayA = NULL;
    arrayB = NULL;

    return 0;
}
