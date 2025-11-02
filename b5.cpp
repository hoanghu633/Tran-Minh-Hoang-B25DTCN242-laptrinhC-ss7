#include <stdio.h>
#include <math.h>

int main() {
    int n, temp, sochu, tong = 0;
    
    printf("Nhap so nguyen n: ");
    scanf("%d", &n);
    
    temp = n;
    sochu = 0;
    
    // dem so chu so
    while (temp > 0) {
        sochu++;
        temp /= 10;
    }
    
    temp = n;
    
    // tinh tong luy thua cac chu so
    while (temp > 0) {
        int chu = temp % 10;
        tong += pow(chu, sochu);
        temp /= 10;
    }
    
    if (tong == n)
        printf("%d la so Armstrong\n", n);
    else
        printf("%d khong phai la so Armstrong\n", n);
    
    return 0;
}
