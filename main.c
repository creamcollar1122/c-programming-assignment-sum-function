#include <stdio.h>

int sum(int a, int b) {
    return a + b;  // Implementing the correct logic
}

int main() {
    int a, b;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    printf("Sum: %d\n", sum(a, b));
    return a + b;
    
}
