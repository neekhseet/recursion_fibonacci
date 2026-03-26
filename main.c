#include <stdio.h>

int fibonacci(int value);

int main(void) {
    int i;
    puts("Please, enter integer.");
    if(scanf("%d", &i) != 1) return 1;
    if (i > 46) {
        puts("Too long integer.");
        return 1;
    }
    printf("Fibonacci for %d - %d\n", i, fibonacci(i));

    return 0;
}

int fibonacci(int value) {
    if (value <= 1) return value;
    return fibonacci(value - 1) + fibonacci(value - 2); 
}