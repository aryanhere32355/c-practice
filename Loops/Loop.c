#include <stdio.h>
#include <math.h>

int is_prime(int num);  // Function declaration before its use

void main() {            // Fixed two spaces issue by removing them here
    int upper_limit;
    printf("Enter the upper limit:\n");
    scanf("%d", &upper_limit);

    for (int i = 2; i <= upper_limit; ++i) {
        if (is_prime(i)) {
            printf("%d is a prime number.\n", i);
        } else {
            printf("%d is not a prime number.\n", i);
        }
    }
}