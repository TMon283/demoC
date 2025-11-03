#include<stdio.h>

int main() {
    int n,m;
    printf("Nhap n");
    scanf("%d", &n);
    printf("Nhap m");
    scanf("%d", &m);
    int arr[n][m];
    // thêm phần tử vào mảng
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            printf("arr[%d][%d] = ", i, j);
            scanf("%d", &arr[i][j]);
        }
    }
    // in các phần tử của mảng
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }
    // in các phần tử nằm trên đường chéo phụ và tổng của chúng
    printf("Cac phan tu nam tren duong cheo phu la: ");
    int sum1 = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (i + j == n - 1) {
                printf("%d ", arr[i][j]);
                sum1 += arr[i][j];
            }
        }
    }
    printf("Tong cac phan tu nam tren duong cheo phu la: %d", sum1);

    // in các phần tử nằm trên đường chéo chính và tổng của chúng
    printf("Cac phan tu nam tren duong cheo chinh la: ");
    int sum2 = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (i == n) {
                arr[i][j] = 0;
            }
        }
    }
    printf("Tong cac phan tu nam tren duong cheo chinh la: %d", sum2);

    int sum3 = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (i == n - 1 || j == m - 1 || i == 0 || j == 0) {
                sum3 += arr[i][j];
            }
        }
    }
    printf("Tong cac phan tu nam tren vien cua ma tran la: %d", sum3);

    //B1: Lấy ra các phần tu nam tren duong cheo chinh va them vao 1 mang moi
    //B2: Sap xep gia tri cac phan tu trong mang moi
    //B3: Them cac phan tu da sap xep vao duong cheo chinh cua ma tran
    return 0;
}

