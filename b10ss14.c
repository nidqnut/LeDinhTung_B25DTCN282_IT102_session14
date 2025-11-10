#include <stdio.h>

// Hàm nhập mảng
void nhapMang(int a[], int *n) {
    printf("Nhap so phan tu: ");
    scanf("%d", n);
    for (int i = 0; i < *n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }
}

// Hàm in mảng
void inMang(int a[], int n) {
    printf("Cac phan tu trong mang: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
}

// Hàm thêm phần tử
void themPhanTu(int a[], int *n, int vt, int x) {
    if (vt < 0 || vt > *n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    for (int i = *n; i > vt; i--) {
        a[i] = a[i - 1];
    }
    a[vt] = x;
    (*n)++;
}

// Hàm sửa phần tử
void suaPhanTu(int a[], int n, int vt, int x) {
    if (vt < 0 || vt >= n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    a[vt] = x;
}

// Hàm xóa phần tử
void xoaPhanTu(int a[], int *n, int vt) {
    if (vt < 0 || vt >= *n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    for (int i = vt; i < *n - 1; i++) {
        a[i] = a[i + 1];
    }
    (*n)--;
}

// Hàm sắp xếp tăng dần
void sapXepTang(int a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (a[i] > a[j]) {
                int temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }
}

// Hàm sắp xếp giảm dần
void sapXepGiam(int a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (a[i] < a[j]) {
                int temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }
}

// Hàm tìm kiếm tuyến tính
void timTuyenTinh(int a[], int n, int x) {
    int found = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] == x) {
            printf("Tim thay %d tai vi tri %d\n", x, i);
            found = 1;
        }
    }
    if (!found)
        printf("Khong tim thay %d trong mang.\n", x);
}

// Hàm tìm kiếm nhị phân (mảng phải được sắp xếp tăng dần)
void timNhiPhan(int a[], int n, int x) {
    int left = 0, right = n - 1, mid, found = 0;
    while (left <= right) {
        mid = (left + right) / 2;
        if (a[mid] == x) {
            printf("Tim thay %d tai vi tri %d\n", x, mid);
            found = 1;
            break;
        } else if (a[mid] < x)
            left = mid + 1;
        else
            right = mid - 1;
    }
    if (!found)
        printf("Khong tim thay %d trong mang.\n", x);
}

// =================== CHƯƠNG TRÌNH CHÍNH ===================
int main() {
    int a[100], n = 0, choice;

    do {
        printf("\n===== MENU =====\n");
        printf("1. Nhap mang\n");
        printf("2. In mang\n");
        printf("3. Them phan tu\n");
        printf("4. Sua phan tu\n");
        printf("5. Xoa phan tu\n");
        printf("6. Sap xep\n");
        printf("7. Tim kiem\n");
        printf("8. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                nhapMang(a, &n);
                break;

            case 2:
                inMang(a, n);
                break;

            case 3: {
                int vt, x;
                printf("Nhap vi tri can them: ");
                scanf("%d", &vt);
                printf("Nhap gia tri can them: ");
                scanf("%d", &x);
                themPhanTu(a, &n, vt, x);
                break;
            }

            case 4: {
                int vt, x;
                printf("Nhap vi tri can sua: ");
                scanf("%d", &vt);
                printf("Nhap gia tri moi: ");
                scanf("%d", &x);
                suaPhanTu(a, n, vt, x);
                break;
            }

            case 5: {
                int vt;
                printf("Nhap vi tri can xoa: ");
                scanf("%d", &vt);
                xoaPhanTu(a, &n, vt);
                break;
            }

            case 6: {
                int sub;
                printf("\n--- Sap xep ---\n");
                printf("1. Giam dan\n");
                printf("2. Tang dan\n");
                printf("Chon: ");
                scanf("%d", &sub);
                if (sub == 1)
                    sapXepGiam(a, n);
                else
                    sapXepTang(a, n);
                break;
            }

            case 7: {
                int sub, x;
                printf("\n--- Tim kiem ---\n");
                printf("1. Tuyen tinh\n");
                printf("2. Nhi phan (mang phai tang dan)\n");
                printf("Chon: ");
                scanf("%d", &sub);
                printf("Nhap gia tri can tim: ");
                scanf("%d", &x);
                if (sub == 1)
                    timTuyenTinh(a, n, x);
                else
                    timNhiPhan(a, n, x);
                break;
            }

            case 8:
                printf("Thoat chuong trinh.\n");
                break;

            default:
                printf("Lua chon khong hop le!\n");
        }
    } while (choice != 8);

    return 0;
}