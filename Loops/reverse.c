#include <stdio.h>

int main() {
    char ch;
    printf("Enter characters (Press Enter to stop):\n");
    
    while ((ch = getchar()) != '\n') {  // Stop when Enter is pressed
        putchar(ch);  // Print each character
    }
    
    printf("\nEnd of input.\n");
    return 0;
}
