#include <stdio.h>

int main() {
    int t;
    scanf("%d", &t);

    while(t--){
        int A, B, rem;

        scanf("%d %d", &A, &B);

        rem = A % B;

        printf("%d\n", rem);
    }

}
