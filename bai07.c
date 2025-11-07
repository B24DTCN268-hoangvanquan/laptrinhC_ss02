#include <stdio.h>

int main() {
    int number = 12345;
    int sum = 0;

    while (number > 0) {
        int digit = number % 10; 
        sum += digit;           
        number /= 10;          
    }

    printf("Tong cac chu so la: %d\n", sum);

    return 0;
}
