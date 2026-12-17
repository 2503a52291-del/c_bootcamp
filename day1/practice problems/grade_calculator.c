#include <stdio.h>
int main() {
    int m;
    printf("Enter marks(m): ");
    scanf("%d", &m);

    if (m >= 90) {
        printf("A\n");
    } else if (m >= 75 && m <= 89) {
        printf("B\n");
    } else if (m >= 60 && m <= 74) {
        printf("C\n");
    } else if (m >= 40 && m <= 59) {
        printf("D\n");
    } else {
        printf("D\n");
    }
    return 0;
}