#include <stdio.h>

int main() {
    int t;
    scanf("%d", &t);

    while(t--){
        int hard, tens;
        float carb;

        scanf("%d %f %d", &hard, &carb, &tens);

        if(hard > 50 && carb < 0.7 && tens > 5600){
            printf("10\n");
        }
        else if(hard > 50 && carb < 0.7){
            printf("9\n");
        }
        else if(carb < 0.7 && tens > 5600){
            printf("8\n");
        }
        else if(hard > 50 && tens > 5600){
            printf("7\n");
        }
        else if(hard > 50 || carb < 0.7 || tens > 5600){
            printf("6\n");
        }
        else{
            printf("5\n");
        }
    }

    return 0;
}