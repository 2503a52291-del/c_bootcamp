#include <stdio.h>
int main() {
    int n, e, r, s = 0;
    scanf("%d", &n);

    e = n;

    while (n > 0) {
        r = n % 10;
        n = n / 10;
        s = s + r * r * r;
    }

    if (s == e) {
        printf("YES");
    } else {
        printf("NO");
    }
    return 0;
}