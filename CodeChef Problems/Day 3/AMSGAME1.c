#include <stdio.h>

int gcd(int a, int b) {
    while(b != 0) {
        int temp = a % b;
        a = b;
        b = temp;
    }
    return a;
}

int main() {
    int t;
    scanf("%d", &t);

    while(t--) {
        int n, a, ans = 0;
        scanf("%d", &n);

        for(int i = 0; i < n; i++) {
            scanf("%d", &a);
            ans = gcd(ans, a);
        }

        printf("%d\n", ans);
    }

    return 0;
}
