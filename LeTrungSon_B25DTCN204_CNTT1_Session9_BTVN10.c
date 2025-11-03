#include <stdio.h>

int main() {
    int n;
    int i, j;

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int a[n];

    for (i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &a[i]);
    }

    int maxCount = 0;

    for (i = 0; i < n; i++) {
        int count = 0;
        for (j = 0; j < n; j++) {
            if (a[j] == a[i]) {
                count++;
            }
        }
        if (count > maxCount) {
            maxCount = count;
        }
    }

    printf("\nCac phan tu xuat hien nhieu nhat (%d lan): ", maxCount);

    for (i = 0; i < n; i++) {
        int count = 0;

        for (j = 0; j < n; j++) {
            if (a[j] == a[i]) {
                count++;
            }
        }


        if (count == maxCount) {
            int daIn = 0;
            for (j = 0; j < i; j++) {
                if (a[j] == a[i]) {
                    daIn = 1;
                    break;
                }
            }
            if (!daIn) {
                printf("%d ", a[i]);
            }
        }
    }

    printf("\n");
    return 0;
}
