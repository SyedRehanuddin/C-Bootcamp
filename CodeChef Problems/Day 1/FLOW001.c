#include <stdio.h>
int main(){
    int t;
    scanf("%d", &t);

    while(t--){
        int A, B, sum;
        scanf("%d %d", &A, &B);
        sum = A + B;
        printf("%d\n", sum);
    }
}