#include <stdio.h>

int main() {
    int n, i, x, found = 0;

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int a[n];  

    for (i = 0; i < n; i++) {
        printf("Nhap a[%d]: ", i);
        scanf("%d", &a[i]);
    }

    printf("\nNhap gia tri can tim x: ");
    scanf("%d", &x);

    printf("\nCac vi tri xuat hien cua %d trong mang la: ", x);
    for (i = 0; i < n; i++) {
        if (a[i] == x) {
            printf("%d ", i);  
            found = 1;
        }
    }

    if (!found)
        printf("\nGia tri %d khong xuat hien trong mang.", x);

    printf("\n");
    return 0;
}
