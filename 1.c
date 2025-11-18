#include <stdio.h>
#include <stdlib.h>

void nhapMang(int **arr, int *n);
void hienThiMang(int *arr, int n);
int tinhDoDaiMang(int *arr, int n);
int tinhTongMang(int *arr, int n);
int timPhanTuLonNhat(int *arr, int n);
void menu();

int main() {
    int *arr_ptr = NULL; 
    int n = 0;
    int lua_chon;
    
    do {
        menu();
        printf("Nhap lua chon cua ban (1-6): ");
        scanf("%d", &lua_chon);

        switch (lua_chon) {
            case 1:
                nhapMang(&arr_ptr, &n);
                break;
            case 2:
                if (arr_ptr != NULL && n > 0) {
                    hienThiMang(arr_ptr, n);
                } else {
                    printf("Mang chua duoc nhap! Vui long chon 1.\n");
                }
                break;
            case 3:
                if (arr_ptr != NULL && n > 0) {
                    printf("Do dai cua mang la: %d\n", tinhDoDaiMang(arr_ptr, n));
                } else {
                    printf("Mang chua duoc nhap!\n");
                }
                break;
            case 4:
                if (arr_ptr != NULL && n > 0) {
                    printf("Tong cac phan tu trong mang la: %d\n", tinhTongMang(arr_ptr, n));
                } else {
                    printf("Mang chua duoc nhap!\n");
                }
                break;
            case 5:
                if (arr_ptr != NULL && n > 0) {
                    printf("Phan tu lon nhat trong mang la: %d\n", timPhanTuLonNhat(arr_ptr, n));
                } else {
                    printf("Mang chua duoc nhap!\n");
                }
                break;
            case 6:
                printf("Ket thuc chuong trinh. Tam biet!\n");
                break;
            default:
                printf("Lua chon khong hop le. Vui long chon lai.\n");
                break;
        }
        printf("\n");
    } while (lua_chon != 6);

    if (arr_ptr != NULL) {
        free(arr_ptr);
        arr_ptr = NULL;
    }

    return 0;
}

void menu() {
    printf("==========================================\n");
    printf("||       CHUONG TRINH CON TRO C        ||\n");
    printf("|| 1. Nhap so phan tu va tung phan tu  ||\n");
    printf("|| 2. Hien thi cac phan tu trong mang  ||\n");
    printf("|| 3. Tinh do dai mang                 ||\n");
    printf("|| 4. Tinh tong cac phan tu trong mang ||\n");
    printf("|| 5. Hien thi phan tu lon nhat        ||\n");
    printf("|| 6. Thoat                            ||\n");
    printf("===========================================\n");
}

void nhapMang(int **arr, int *n) {
    int so_pt;
    
    if (*arr != NULL) {
        free(*arr);
        *arr = NULL;
    }

    do {
        printf("Nhap so phan tu cua mang (n > 0): ");
        scanf("%d", &so_pt);
    } while (so_pt <= 0);

    *n = so_pt;

    *arr = (int *)malloc(*n * sizeof(int));

    if (*arr == NULL) {
        printf("Loi: Khong the cap phat bo nho.\n");
        *n = 0;
        return;
    }

    printf("Nhap %d phan tu:\n", *n);
    for (int i = 0; i < *n; i++) {
        printf("Phan tu thu %d: ", i + 1);
        scanf("%d", (*arr + i));
    }
    printf("Mang da duoc nhap thanh cong!\n");
}

void hienThiMang(int *arr, int n) {
    printf("Cac phan tu trong mang: [");
    for (int i = 0; i < n; i++) {
        printf("%d", *(arr + i)); 
        if (i < n - 1) {
            printf(", ");
        }
    }
    printf("]\n");
}

int tinhDoDaiMang(int *arr, int n) {
    return n; 
}

int tinhTongMang(int *arr, int n) {
    int tong = 0;
    int *current_ptr = arr; 
    
    for (int i = 0; i < n; i++) {
        tong += *current_ptr; 
        current_ptr++; 
    }
    return tong;
}

int timPhanTuLonNhat(int *arr, int n) {
    int max = *arr; 

    for (int i = 1; i < n; i++) {
        if (*(arr + i) > max) {
            max = *(arr + i);
        }
    }
    return max;
}
