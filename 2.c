#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

void menu();
void sub_menu_sap_xep();
void nhapMang(int **arr, int *n);
void inSoChan(int *arr, int n);
bool isPrime(int n);
void inSoNguyenTo(int *arr, int n);
void daoNguocMang(int *arr, int n);
void sapXepTangDan(int *arr, int n);
void sapXepGiamDan(int *arr, int n);
void timKiemPhanTu(int *arr, int n);
void hienThiMang(int *arr, int n);
void swap(int *a, int *b);

int main() {
    int *arr_ptr = NULL; 
    int n = 0;
    int lua_chon;
    int sub_lua_chon;
    
    do {
        hienThiMang(arr_ptr, n);
        menu();
        printf("Lua chon cua ban: ");
        scanf("%d", &lua_chon);

        if (lua_chon > 1 && lua_chon < 8 && (arr_ptr == NULL || n <= 0)) {
            printf("\nVui long chon chuc nang 1 de nhap mang truoc!\n\n");
            continue;
        }

        switch (lua_chon) {
            case 1:
                nhapMang(&arr_ptr, &n);
                break;
            case 2:
                inSoChan(arr_ptr, n);
                break;
            case 3:
                inSoNguyenTo(arr_ptr, n);
                break;
            case 4:
                daoNguocMang(arr_ptr, n);
                printf("\n=> Mang da duoc dao nguoc.\n");
                break;
            case 5:
                sub_menu_sap_xep();
                printf("Chon chuc nang sap xep (1-2): ");
                scanf("%d", &sub_lua_chon);
                if (sub_lua_chon == 1) {
                    sapXepTangDan(arr_ptr, n);
                    printf("\n=> Mang da duoc sap xep Tang dan.\n");
                } else if (sub_lua_chon == 2) {
                    sapXepGiamDan(arr_ptr, n);
                    printf("\n=> Mang da duoc sap xep Giam dan.\n");
                } else {
                    printf("\nLua chon khong hop le.\n");
                }
                break;
            case 6:
                timKiemPhanTu(arr_ptr, n);
                break;
            case 7:
                printf("\nKet thuc chuong trinh. Tam biet!\n");
                break;
            default:
                printf("\nLua chon khong hop le. Vui long chon lai.\n");
                break;
        }
        printf("\n---\n\n");
    } while (lua_chon != 7);

    if (arr_ptr != NULL) {
        free(arr_ptr);
        arr_ptr = NULL;
    }

    return 0;
}

void menu() {
    printf("======================================\n");
    printf("||              MENU CHINH              ||\n");
    printf("======================================\n");
    printf("|| 1. Nhap vao so phan tu va tung phan tu\n");
    printf("|| 2. In ra cac phan tu la so chan\n");
    printf("|| 3. In ra cac phan tu la so nguyen to\n");
    printf("|| 4. Dao nguoc mang\n");
    printf("|| 5. Sap xep mang (Menu con)\n");
    printf("|| 6. Nhap vao mot phan tu va tim kiem\n");
    printf("|| 7. Thoat\n");
    printf("======================================\n");
}

void sub_menu_sap_xep() {
    printf("\n--- MENU SAP XEP ---\n");
    printf(" 1. Tang dan\n");
    printf(" 2. Giam dan\n");
    printf("--------------------\n");
}

void hienThiMang(int *arr, int n) {
    if (arr == NULL || n <= 0) {
        printf("Mang hien tai: [Chua co phan tu nao]\n");
        return;
    }
    printf("Mang hien tai: [");
    for (int i = 0; i < n; i++) {
        printf("%d", *(arr + i));
        if (i < n - 1) {
            printf(", ");
        }
    }
    printf("]\n");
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
    printf("\n=> Mang da duoc nhap thanh cong.\n");
}

void inSoChan(int *arr, int n) {
    printf("\nCac phan tu la so chan: [");
    int count = 0;
    int *current_ptr = arr; 
    
    for (int i = 0; i < n; i++) {
        if (*current_ptr % 2 == 0) {
            if (count > 0) printf(", ");
            printf("%d", *current_ptr);
            count++;
        }
        current_ptr++;
    }
    printf("]\n");
    if (count == 0) printf("\n=> Khong co so chan nao trong mang.\n");
}

bool isPrime(int n) {
    if (n <= 1) return false;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return false;
    }
    return true;
}

void inSoNguyenTo(int *arr, int n) {
    printf("\nCac phan tu la so nguyen to: [");
    int count = 0;
    
    for (int i = 0; i < n; i++) {
        if (isPrime(*(arr + i))) {
            if (count > 0) printf(", ");
            printf("%d", *(arr + i));
            count++;
        }
    }
    printf("]\n");
    if (count == 0) printf("\n=> Khong co so nguyen to nao trong mang.\n");
}

void daoNguocMang(int *arr, int n) {
    int *left = arr;
    int *right = arr + n - 1;
    int temp;

    while (left < right) {
        temp = *left;
        *left = *right;
        *right = temp;

        left++;
        right--;
    }
}

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

void sapXepTangDan(int *arr, int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (*(arr + i) > *(arr + j)) {
                swap(arr + i, arr + j); 
            }
        }
    }
}

void sapXepGiamDan(int *arr, int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (*(arr + i) < *(arr + j)) {
                swap(arr + i, arr + j);
            }
        }
    }
}

void timKiemPhanTu(int *arr, int n) {
    int x;
    int vi_tri = -1;
    printf("Nhap phan tu can tim kiem: ");
    scanf("%d", &x);

    int *current_ptr = arr;
    
    for (int i = 0; i < n; i++) {
        if (*current_ptr == x) {
            vi_tri = i;
            break; 
        }
        current_ptr++;
    }

    if (vi_tri != -1) {
        printf("\n=> Phan tu %d duoc tim thay tai vi tri (chi so) %d.\n", x, vi_tri);
    } else {
        printf("\n=> Khong tim thay phan tu %d trong mang.\n", x);
    }
}
