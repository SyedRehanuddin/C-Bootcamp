#include <stdio.h>

int main() {
    int t, a, x, b, y;

    scanf("%d", &t);

    while (t--) {
        scanf("%d %d %d %d", &a, &x, &b, &y);

        if (a * y > b * x) {
            printf("ALICE\n");
        }
        else if (a * y < b * x) {
            printf("BOB\n");
        }
        else {
            printf("EQUAL\n");
        }
    }

    return 0;
}