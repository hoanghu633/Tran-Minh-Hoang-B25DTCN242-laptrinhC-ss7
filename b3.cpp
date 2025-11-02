#include <stdio.h>

int main() {
    int n, dao = 0, dau;
    printf("Nhap n: ");
    scanf("%d", &n);
    dau = n;

    while (dau > 0) {
        dao = dao * 10 + dau % 10;
        dau = dao / 10;
    }

    if (dao == n)
        printf("%d la so doi xung\n", n);
    else
        printf("%d khong phai so doi xung\n", n);

    return 0;
}
