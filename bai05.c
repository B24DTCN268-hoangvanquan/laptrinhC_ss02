#include <stdio.h>

int main() {
    int a = 10;
    int b = 20;
    float c = 3.5;
    float tong_day_du = a + b + c;
    int tong_phan_nguyen = a + b + (int)c;

    printf("Tong cua 3 so (float): %.2f\n", tong_day_du);
    printf("Tong phan nguyen cua 3 so (int): %d\n", tong_phan_nguyen);

    return 0;
}
