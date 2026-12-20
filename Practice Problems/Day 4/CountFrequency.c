#include <stdio.h>

int main(){
    int n, i, arr[100], x, count = 0;

    scanf("%d", &n);

    for(i = 0; i < n; i++){
        scanf("%d", &arr[i]);
    }

    scanf("%d", &x);

    for(i = 0; i < n; i++){
        if(arr[i] == x){
            count++;
        }
    }

    printf("%d appears %d times\n", x, count);
}
