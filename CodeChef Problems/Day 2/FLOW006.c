#include <stdio.h>

int main() {
	int t;
    scanf("%d", &t);

    while(t--){
        int num, sum = 0, digit;
        scanf("%d", &num);
        
        while(num){
            digit = num % 10;
            sum = sum + digit;
            num = num / 10;
        }
        printf("%d\n", sum);
    }
}

