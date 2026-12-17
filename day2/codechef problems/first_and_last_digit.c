#include <stdio.h>

int main() {
    int t;
    scanf("%d", &t);

    while (t-- > 0) {
        int n, first, last;

        scanf("%d", &n);

        last = n % 10;

        while (n >= 10) {
            n = n / 10;
        }

        first = n;

        printf("%d\n", first + last);
    }

    return 0;
}
