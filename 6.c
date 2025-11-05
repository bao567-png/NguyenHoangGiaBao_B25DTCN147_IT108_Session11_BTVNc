#include<stdio.h>
#include<stdbool.h>
void nhapMang(int a[], int *n) {
    printf("Nhap so phan tu n (n <= 100): ");
    scanf("%d", n);
    for (int i = 0; i < *n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }
}
void inMang(int a[], int n) {
    printf("Cac phan tu trong mang: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
}
void tinhTongTB(int a[], int n) {
    int tong = 0;
    for (int i = 0; i < n; i++) tong += a[i];
    printf("Tong = %d\n", tong);
    printf("Trung binh cong = %.2f\n", (float)tong / n);
}
void bubbleSort(int a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (a[j] > a[j + 1]) {
                int temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }
    printf("Da sap xep tang dan (Bubble Sort).\n");
}
void selectionSortGiam(int a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int max = i;
        for (int j = i + 1; j < n; j++) {
            if (a[j] > a[max])
                max = j;
        }
        int temp = a[i];
        a[i] = a[max];
        a[max] = temp;
    }
    printf("Da sap xep giam dan (Selection Sort).\n");
}
void insertionSort(int a[], int n) {
    for (int i = 1; i < n; i++) {
        int key = a[i];
        int j = i - 1;
        while (j >= 0 && a[j] > key) {
            a[j + 1] = a[j];
            j--;
        }
        a[j + 1] = key;
    }
    printf("Da sap xep tang dan (Insertion Sort).\n");
}
void linearSearch(int a[], int n, int x) {
    bool found = false;
    for (int i = 0; i < n; i++) {
        if (a[i] == x) {
            printf("Tim thay %d tai vi tri %d\n", x, i);
            found = true;
        }
    }
    if (!found) printf("Khong tim thay %d trong mang.\n", x);
}
void binarySearch(int a[], int n, int x) {
    int left = 0, right = n - 1;
    bool found = false;
    while (left <= right) {
        int mid = (left + right) / 2;
        if (a[mid] == x) {
            printf("Tim thay %d tai vi tri %d\n", x, mid);
            found = true;
            break;
        }
        if (a[mid] < x)
            left = mid + 1;
        else
            right = mid - 1;
    }
    if (!found) printf("Khong tim thay %d trong mang (Binary Search).\n", x);
}
void xoaTheoChiSo(int a[], int *n, int index) {
    if (index < 0 || index >= *n) {
        printf("Chi so khong hop le!\n");
        return;
    }
    for (int i = index; i < *n - 1; i++)
        a[i] = a[i + 1];
    (*n)--;
    printf("Da xoa phan tu tai chi so %d.\n", index);
}
void chenPhanTu(int a[], int *n, int index, int value) {
    if (*n >= 100) {
        printf("Mang da day!\n");
        return;
    }
    if (index < 0 || index > *n) {
        printf("Chi so khong hop le!\n");
        return;
    }
    for (int i = *n; i > index; i--)
        a[i] = a[i - 1];
    a[index] = value;
    (*n)++;
    printf("Da chen %d vao vi tri %d.\n", value, index);
}
void xoaTheoGiaTri(int a[], int *n, int value) {
    int j = 0;
    for (int i = 0; i < *n; i++) {
        if (a[i] != value)
            a[j++] = a[i];
    }
    if (j == *n)
        printf("Khong co phan tu nao co gia tri %d.\n", value);
    else
        printf("Da xoa tat ca phan tu co gia tri %d.\n", value);
    *n = j;
}
int main() {
    int a[100], n = 0;
    bool daSapXep = false;
    char tieptuc = 'Y';
    do {
        printf("\n========== MENU ==========\n");
        printf("1. Nhap mang\n");
        printf("2. In mang\n");
        printf("3. Tinh tong va trung binh cong\n");
        printf("4. Sap xep mang\n");
        printf("5. Tim kiem phan tu\n");
        printf("6. Xoa phan tu theo chi so\n");
        printf("7. Chen phan tu vao mang\n");
        printf("8. Xoa phan tu theo gia tri\n");
        printf("9. Thoat\n");
        printf("==========================\n");
        printf("Chon chuc nang: ");
        int chon;
        scanf("%d", &chon);
        switch (chon) {
            case 1:
                nhapMang(a, &n);
                daSapXep = false;
                break;
            case 2:
                inMang(a, n);
                break;
            case 3:
                tinhTongTB(a, n);
                break;
            case 4: {
                int loai;
                printf("1. Bubble Sort tang dan\n");
                printf("2. Selection Sort giam dan\n");
                printf("3. Insertion Sort tang dan\n");
                printf("Chon kieu sap xep: ");
                scanf("%d", &loai);
                if (loai == 1) bubbleSort(a, n);
                else if (loai == 2) selectionSortGiam(a, n);
                else if (loai == 3) insertionSort(a, n);
                else printf("Lua chon khong hop le!\n");
                daSapXep = true;
                break;
            }
            case 5: {
                int x;
                printf("Nhap gia tri can tim: ");
                scanf("%d", &x);
                if (daSapXep)
                    binarySearch(a, n, x);
                else
                    linearSearch(a, n, x);
                break;
            }
            case 6: {
                int index;
                printf("Nhap chi so can xoa: ");
                scanf("%d", &index);
                xoaTheoChiSo(a, &n, index);
                break;
            }
            case 7: {
                int index, value;
                printf("Nhap vi tri can chen: ");
                scanf("%d", &index);
                printf("Nhap gia tri can chen: ");
                scanf("%d", &value);
                chenPhanTu(a, &n, index, value);
                break;
            }
            case 8: {
                int value;
                printf("Nhap gia tri can xoa: ");
                scanf("%d", &value);
                xoaTheoGiaTri(a, &n, value);
                break;
            }
            case 9:
                printf("Thoat chuong trinh.\n");
                return 0;
            default:
                printf("Lua chon khong hop le!\n");
        }
        printf("\nBan co muon tiep tuc khong? (Y/N): ");
        scanf(" %c", &tieptuc);
    } while (tieptuc == 'Y' || tieptuc == 'y');
    printf("Ket thuc chuong trinh.\n");
    return 0;
}

