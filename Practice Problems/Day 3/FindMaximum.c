#include <stdio.h>

int findMax(int x, int y){
    if(x > y){
        return x;
    }

    return y;
}

int main(){
    int x, y;

    scanf("%d %d", &x, &y);

    printf("Maximum = %d\n", findMax(x, y));
}
