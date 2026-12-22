#include <stdio.h>

int main() {
    int t, x;

    scanf("%d", &t);

    while (t--) {
        scanf("%d", &x);

        if (x % 5 == 0) {
            printf("%d\n", (x / 10) + (x % 10) / 5);
        }
        else {
            printf("-1\n");
        }
    }

    return 0;
}