#include <stdio.h>

int main() {
    int n, i;
    float sum = 0, average;

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int a[n];

    for (i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
        sum += a[i]; 
    }

    average = sum / n;

    printf("\nGia tri trung binh cua cac phan tu trong mang la: %.2f\n", average);

    return 0;
}
