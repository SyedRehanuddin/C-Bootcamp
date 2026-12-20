#include <stdio.h>

int main() {
	int t;
	scanf("%d", &t);
	
	while (t--){
	    float salary, hra, da, gross;
	    
	    scanf("%f", &salary);
	    if (salary<1500){
	        hra = salary * 0.1;
	        da = salary * 0.9;
	    }
	    else{
	        hra = 500;
	        da = salary * 0.98;   
	    }
	    gross = salary + hra + da;
	    printf("%.2f\n", gross);
	    
	}
	return 0;
    
}

