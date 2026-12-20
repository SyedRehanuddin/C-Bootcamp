#include <stdio.h>

int main() {
    int t;
    scanf("%d", &t);

    while(t--) {
        int n, count = 0;
        scanf("%d", &n);

        while(n >= 5) {
            n = n / 5;
            count += n;
        }

        printf("%d\n", count);
    }

    return 0;
}
