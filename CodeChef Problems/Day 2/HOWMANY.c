#include <stdio.h>

int main() {
	int num;
	scanf("%d", &num);
	
	if(num<=9){
	    printf("1\n");
	}
	else if(num<=99){
	    printf("2\n");
	}
	else if(num<=999){
	    printf("3\n");
	}
	else{
	    printf("More than 3 digits\n");
	}

}

