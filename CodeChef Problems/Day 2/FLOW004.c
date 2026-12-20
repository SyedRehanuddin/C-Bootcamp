#include <stdio.h>

int main(){
    int t;
    scanf("%d", &t);

    while(t--){
        int num, last_num, first_num, sum;
        scanf("%d", &num);
        
        last_num = num % 10;
        
        while(num){
            first_num = num;
            num = num/10;
        }
        sum = first_num + last_num;
        printf("%d\n", sum);
    }
}