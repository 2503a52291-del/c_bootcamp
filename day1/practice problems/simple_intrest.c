#include <stdio.h>
int main() {
    int P, R, T;
    printf("Enter P, R, T: ");
    scanf("%d %d %d", &P, &R, &T);

    float SI = (P * R * T) / 100.0;
    printf("Simple Interest (SI): %.2f", SI);

    return 0;
}