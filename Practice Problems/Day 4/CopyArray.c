#include <stdio.h>

int main(){
    int n, i, arr1[100], arr2[100];

    scanf("%d", &n);

    for(i = 0; i < n; i++){
        scanf("%d", &arr1[i]);
    }

    for(i = 0; i < n; i++){
        arr2[i] = arr1[i];
    }

    printf("arr2 = ");
    for(i = 0; i < n; i++){
        printf("%d", arr2[i]);
        if(i < n - 1){
            printf(" ");
        }
    }

    printf("\n");
}
