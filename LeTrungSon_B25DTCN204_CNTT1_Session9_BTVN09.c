#include <stdio.h>
    int main(){
    int n;
    int i;
    int j;

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int a[n];

    for(i = 0; i < n ; i++){
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &a[i]);
    }
    int maxCount = 0;
    int mostFreq = a[0];

    for (i = 0; i < n; i++) {
        int count = 0;
        for (j = 0; j < n; j++) {
            if (a[j] == a[i]) {
                count++;
            }
        }

        if (count > maxCount) {
            maxCount = count;
            mostFreq = a[i];
        }
    }

    printf("\nPhan tu xuat hien nhieu nhat trong mang la: %d (xuat hien %d lan)\n", mostFreq, maxCount);

    return 0;
}