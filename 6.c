#include <stdio.h>
#include <stdlib.h>

int countValue(int *arr, int n, int x) {
    int count = 0;

    int *current_ptr = arr; 

    for (int i = 0; i < n; i++) {
        if (*current_ptr == x) {
            count++;
        }
        
        current_ptr++; 
    }

    return count;
}

int main() {
    int n, x;
    int *myArray = NULL; 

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

    printf("Nhap gia tri X can tim kiem va dem: ");
    scanf("%d", &x);

    int count = countValue(myArray, n, x);

    printf("Gia tri %d xuat hien %d lan trong mang.\n", x, count);

    free(myArray);
    myArray = NULL;

    return 0;
}
