#include <stdio.h>
#include <stdlib.h>

void countEvenOdd(int *arr, int n, int *even, int *odd) {
    *even = 0;
    *odd = 0;

    int *current_ptr = arr; 

    for (int i = 0; i < n; i++) {
        if (*current_ptr % 2 == 0) {
            (*even)++; 
        } else {
            (*odd)++;
        }
        
        current_ptr++; 
    }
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

    int so_chan = 0;
    int so_le = 0;

    countEvenOdd(myArray, n, &so_chan, &so_le);

    printf("\nKet qua dem:\n");
    printf("So luong phan tu CHAN: %d\n", so_chan);
    printf("So luong phan tu LE: %d\n", so_le);

    free(myArray);
    myArray = NULL;

    return 0;
}
