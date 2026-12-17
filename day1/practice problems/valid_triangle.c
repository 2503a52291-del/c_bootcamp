#include <stdio.h>
int main() {
    int A, B, C;
    printf("Enter A, B, C: ");
    scanf("%d %d %d", &A, &B, &C);

    int sum = A + B + C;

    if (A > 0 && B > 0 && C > 0 && sum == 180) {
        printf("YES\n");
    } else {
        printf("NO\n");
    }
    return 0;
}