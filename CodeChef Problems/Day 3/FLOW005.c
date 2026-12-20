#include <stdio.h>

int main() {
    int t;
    scanf("%d", &t);

    while(t--) {
        int n, note = 0;

        scanf("%d", &n);

        if(n >= 100) {
            note += n / 100;
            n %= 100;
        }

        if(n >= 50) {
            note += n / 50;
            n %= 50;
        }

        if(n >= 10) {
            note += n / 10;
            n %= 10;
        }

        if(n >= 5) {
            note += n / 5;
            n %= 5;
        }

        if(n >= 2) {
            note += n / 2;
            n %= 2;
        }

        if(n >= 1) {
            note += n / 1;
            n %= 1;
        }

        printf("%d\n", note);
    }

    return 0;
}
