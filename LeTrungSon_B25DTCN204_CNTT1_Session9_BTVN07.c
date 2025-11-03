#include <stdio.h>

int main() {
    int n, i, j, temp;

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int a[n];  

    for (i = 0; i < n; i++) {
        printf("Nhap so thu %d: ", i + 1);
        scanf("%d", &a[i]);
    }

    i = 0;
    j = n - 1;
    while (i < j) {
        temp = a[i];
        a[i] = a[j];
        a[j] = temp;
        i++;
        j--;
    }

    printf("\nMang sau khi dao nguoc la: ");
    for (i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }

    printf("\n");
    return 0;
}
