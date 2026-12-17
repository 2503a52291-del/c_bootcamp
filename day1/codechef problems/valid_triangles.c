#include <stdio.h>

int main() {
    int t;
    scanf("%d", &t);

    while (t-- > 0) {
        int A, B, C;
        scanf("%d %d %d", &A, &B, &C);

        int T = A + B + C;

        if (T == 180) {
            printf("YES\n");
        } else {
            printf("NO\n");
        }
    }

    return 0;
}