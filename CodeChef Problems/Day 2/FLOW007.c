#include <stdio.h>

int main(){
    int t;
    scanf("%d", &t);

    while(t--){
        int num, rev = 0, digit;
        scanf("%d", &num);
        
        while(num){
            digit = num % 10;
            rev = rev * 10 + digit;
            num = num / 10;
        }
        printf("%d\n", rev);
    }
}