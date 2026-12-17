#include <stdio.h>
int main() {
    int C;
    printf("Enter C: ");
    scanf("%d", &C);

    float F = (C * 9.0 / 5) + 32;
    printf("F: %.2f", F);

    return 0;
}