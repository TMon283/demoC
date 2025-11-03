#include<stdio.h>
#include<math.h>

int isPrime(int n) {
    if (n < 2) return 0;
    for (int i = 2; i <= sqrt(n); i++) {
        if (n % i == 0)
            return 0;
    }
    return 1;
}

int main(){
    int choice;
    int arr[100], n, chan, le;
    do{
        printf("MENU\n");
        printf("1. Nhap so phan tu va gia tri cho mang\n");
        printf("2. In ra cac gia tri cua mang\n");
        printf("3. Dem so luong cac phan tu chan le trong mang\n");
        printf("4. Tim gia tri lon thu hai trong mang\n");
        printf("5. Them phan tu vao dau mang\n");
        printf("6. Xoa phan tu tai vi tri\n");
        printf("7. Sap xep mang theo thu tu giam dan\n");
        printf("8. Tim kiem phan tu\n");
        printf("9. In ra cac so nguyen to trong mang da duoc binh phuong\n");
        printf("10. Sap xep mang tang dan\n");
        printf("11. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);
        switch(choice){
            case 1:
                printf("Input number of element: ");
                scanf("%d", &n);
                for(int i = 0; i < n; i++){
                    printf("arr[%d] = ", i);
                    scanf("%d", &arr[i]);
                }
                printf("\n");
                break;
            case 2:
                for (int i = 0; i < n; i++) {
                    printf("arr[%d] = %d", i, arr[i]);
                    if (i != n - 1) printf(", ");
                }
                printf("\n\n");
                break;
            case 3:
                chan = le = 0;
                for (int i = 0; i < n; i++) {
                    if (arr[i] % 2 == 0) {
                        chan++;
                    } else {
                        le++;
                    }
                }
                printf("So luong phan tu chan trong mang la: %d\n", chan);
                printf("So luong phan tu le trong mang la: %d\n", le);
                printf("\n");
                break;
            case 4:
                if (n < 2) {
                    printf("Mang khong du phan tu!\n");
                    break;
                }
                int max1 = arr[0], max2 = -1e9;
                for (int i = 1; i < n; i++) {
                    if (arr[i] > max1) {
                        max2 = max1;
                        max1 = arr[i];
                    } else if (arr[i] > max2 && arr[i] != max1) {
                        max2 = arr[i];
                    }
                }
                if (max2 == -1e9) {
                    printf("Khong co gia tri lon thu hai (tat ca phan tu bang nhau).\n");
                } else {
                    printf("Gia tri lon thu hai la: %d\n", max2);
                }
                break;
            case 5:
                int x;
                printf("Nhap phan tu muon them: ");
                scanf("%d", &x);
                for (int i = n; i > 0; i--) {
                    arr[i] = arr[i - 1];
                }
                arr[0] = x;
                n++;
                break;
            case 6:
                int pos;
                printf("Nhap vi tri muon xoa: ");
                scanf("%d", &pos);
                if (pos < 0 || pos >= n) {
                    printf("Vi tri khong hop le!\n");
                    break;
                }
                for (int i = pos; i < n - 1; i++) {
                    arr[i] = arr[i + 1];
                }
                n--;
                break;
            case 7:
                for (int i = 0; i < n - 1; i++) {
                    int max = i;
                    for (int j = i + 1; j < n; j++) {
                        if (arr[j] > arr[max])
                            max = j;
                    }
                    int temp = arr[i];
                    arr[i] = arr[max];
                    arr[max] = temp;
                }
                printf("Mang sau khi sap xep giam dan: ");
                for (int i = 0; i < n; i++) {
                    printf("arr[%d] = %d", i, arr[i]);
                    if (i != n - 1) printf(", ");
                }
                break;
            case 8:
                int y, found = 0;
                printf("Nhap phan tu can tim: ");
                scanf("%d", &y);
                for (int i = 0; i < n; i++) {
                    if (arr[i] == y) {
                        printf("Tim thay %d tai vi tri %d\n", y, i);
                        found = 1;
                    }
                }
                if (!found) {
                    printf("Khong tim thay phan tu %d trong mang.\n", y);
                }
                break;
            case 9:
                int check = 0;
                printf("Cac so nguyen to va binh phuong cua chung:\n");
                for (int i = 0; i < n; i++) {
                    if (isPrime(arr[i])) {
                        printf("%d^2 = %d\n", arr[i], arr[i] * arr[i]);
                        check = 1;
                    }
                }
                if (!check)
                    printf("Khong co so nguyen to nao trong mang.\n");
                break;
            case 10:
                for (int i = 0; i < n - 1; i++) {
                    for (int j = 0; j < n - i - 1; j++) {
                        if (arr[j] > arr[j + 1]) {
                            int temp = arr[j];
                            arr[j] = arr[j + 1];
                            arr[j + 1] = temp;
                        }
                    }
                }
                printf("Mang sau khi sap xep tang dan: ");
                for (int i = 0; i < n; i++) {
                    printf("arr[%d] = %d", i, arr[i]);
                    if (i != n - 1) printf(", ");
                }
                break;
            case 11:
                printf("Thoat chuong trinh\n");
                break;
            default:
                printf("Lua chon khong hop le\n");
        }
    } while(choice != 11);
    return 0;
}
