#include <stdio.h>

long long Calculate_factorial(int n) {
    long long Cf = 1;
    for (int i = 1; i <= n; i++) {
        Cf *= i;
    }
    return Cf;
}

int main() {
    int n;
    printf("Nhap mot so nguyen: ");
    scanf("%d", &n);

    if (n < 0) {
        printf("Khong co giai thua cho so am!\n");
    } else {
        printf("Giai thua cua %d la: %lld\n", n, Calculate_factorial(n));
    }

    return 0;
}
