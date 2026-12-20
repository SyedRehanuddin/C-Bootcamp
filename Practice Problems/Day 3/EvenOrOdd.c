#include <stdio.h>

int isEven(int num){
    if(num % 2 == 0){
        return 1;
    }

    return 0;
}

int main(){
    int num;

    scanf("%d", &num);

    if(isEven(num)){
        printf("%d is Even\n", num);
    } else {
        printf("%d is Odd\n", num);
    }
}
