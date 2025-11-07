#include <stdio.h>

int main() {
    short a = 10; 
    int b = 100; 
    long c = 1000; 
    long long d = 100000; 

    unsigned short e = 20; 
    unsigned int f = 200;
    unsigned long g = 2000; 
    unsigned long long h = 200000; 

    char ch = 'A'; 

    printf("a = %hd\n", a);
    printf("b = %d\n", b);
    printf("c = %ld\n", c);
    printf("d = %lld\n", d);
    printf("e = %hu\n", e);
    printf("f = %u\n", f);
    printf("g = %lu\n", g);
    printf("h = %llu\n", h);
    printf("ch = %c\n", ch);

    return 0;
}
