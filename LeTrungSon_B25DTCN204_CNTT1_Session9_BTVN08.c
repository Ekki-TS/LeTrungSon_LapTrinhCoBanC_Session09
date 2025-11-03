#include <stdio.h>
#include <math.h>

int count = 0; 
int isPrime(int n) {
    if (n < 2) 
        return 0;
    for (int i = 2; i <= sqrt(n); i++) {
        if (n % i == 0)
            return 0;
            count++;
    }
    return 1;
}

int main() {
    int n, i;
    int sum = 0;

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int a[n];

    for (i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i +1);
        scanf("%d", &a[i]);
    }

    for (i = 0; i < n; i++) {
        if (isPrime(a[i])) {
            sum += a[i];
        }
    }
    printf("\nCac so nguyen to trong mang la: %d", count);
    printf("\nTong cac so nguyen to = %d\n", sum);

    return 0;
}
