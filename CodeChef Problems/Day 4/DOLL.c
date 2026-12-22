#include <stdio.h>

int main() {
    int T, N, K, i, j;

    scanf("%d", &T);

    for (i = 0; i < T; i++) {
        int count = 0;

        scanf("%d %d", &N, &K);

        for (j = 0; j < N; j++) {
            int h;
            scanf("%d", &h);

            if (h > K) {
                count++;
            }
        }

        printf("%d\n", count);
    }

    return 0;
}