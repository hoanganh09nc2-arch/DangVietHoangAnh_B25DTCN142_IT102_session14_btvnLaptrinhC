#include <stdio.h>
#include <math.h>

int kiem_tra_so_nguyen_to(int n) {
    if (n < 2) {
        return 0; 
    }
    for (int i = 2; i <= sqrt(n); i++) {
        if (n % i == 0) {  
            return 0; 
        }
    }
    return 1; 
}

int main() {
    int numb;
    printf("nhao so can kiem tra: ");
    scanf("%d", &numb);

    if (kiem_tra_so_nguyen_to(numb)) {
        printf("%d là so nguyen to\n", numb);
    } else {
        printf("%d khong phai la so nguyen to\n", numb);
    }

    return 0;
}
