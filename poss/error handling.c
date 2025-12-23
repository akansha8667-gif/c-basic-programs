#include <stdio.h>

int main() {
    int a, b;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    if (b == 0) {
        printf("Error: Division by zero not allowed");
    } else {
        printf("Result = %d", a / b);
    }

    return 0;
}
