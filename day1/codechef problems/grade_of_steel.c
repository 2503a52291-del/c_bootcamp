#include <stdio.h>

int main() {
    int t;
    scanf("%d", &t);

    while (t-- > 0) {
        int h, ts;
        float c;

        scanf("%d %f %d", &h, &c, &ts);

        int a = (h > 50);
        int b = (c < 0.7);
        int d = (ts > 5600);

        if (a && b && d) {
            printf("10\n");
        }else if (a && b) {
            printf("9\n");
        }else if (b && d) {
            printf("8\n");
        }else if (a && d) {
            printf("7\n");
        }else if (a || b || d) {
            printf("6\n");
        }else {
            printf("5\n");
        }
    }

    return 0;
}