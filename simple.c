#include <stdio.h>

void fizzbuzz(unsigned int x) {
    if(x % 15 == 0) puts("fizzbuzz");
    else if(x % 3 == 0) puts("fizz");
    else if(x % 5 == 0) puts("buzz");
    else printf("%u\n", x);
}
void fizzbuzz(unsigned int x);

int main() {
    unsigned int x;
    scanf("%u", &x);

    for(int i = 1; i < x; i++) {
        fizzbuzz(i);
    }
}