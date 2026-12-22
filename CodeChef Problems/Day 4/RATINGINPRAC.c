#include <stdio.h>

int main() {
    int t, n, i, prev, current, flag;

    scanf("%d", &t);

    while (t--) {
        scanf("%d", &n);

        flag = 1;

        scanf("%d", &prev);

        i = 1;

        while (i < n) {
            scanf("%d", &current);

            if (current < prev) {
                flag = 0;
            }

            prev = current;
            i++;
        }

        if (flag == 1)
            printf("Yes\n");
        else
            printf("No\n");
    }

    return 0;
}