#include <stdio.h>

int checkperfectnumber(int n) {
    int tong = 0;

    if (n <= 0)
        return 0; 

    for (int i = 1; i <= n / 2; i++) {
        if (n % i == 0) {
            tong += i;
        }
    }

    if (tong == n)
        return 1;
        return 0; 
}

int main() {
    int a, b;

    printf("nhap so nguyen to thu nhap: ");
    scanf("%d", &a);
    printf("nhap so nguyen to thu hai: ");
    scanf("%d", &b);

    if (checkperfectnumber(a))
        printf("%d là so hoan hao\n", a);
    else
        printf("%d khong phai la so hoan hao\n", a);

    if (checkperfectnumber(b))
        printf("%d la so hoan hao\n", b);
    else
        printf("%d khong phai la so hoan hao\n", b);

    return 0;
}
