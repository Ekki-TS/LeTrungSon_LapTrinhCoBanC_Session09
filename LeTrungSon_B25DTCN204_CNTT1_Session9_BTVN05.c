#include <stdio.h>

int main() {
    int n, i;
    
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int a[n];  
    int chan = 0, le = 0;  

    for (i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &a[i]);
    }

    for (i = 0; i < n; i++) {
        if (a[i] % 2 == 0)
            chan++;
        else
            le++;
    }

    printf("\nCac so chan trong mang la: ");
    for (i = 0; i < n; i++) {
        if (a[i] % 2 == 0)
            printf("%d ", a[i]);
    }

    printf("\nCac so le trong mang la: ");
    for (i = 0; i < n; i++) {
        if (a[i] % 2 != 0)
            printf("%d ", a[i]);
    }

    printf("\nTong so chan = %d", chan);
    printf("\nTong so le = %d", le);

    printf("\n");
    return 0;
}
