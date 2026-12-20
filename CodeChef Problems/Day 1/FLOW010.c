#include <stdio.h>

int main() {
	int t;
	scanf("%d", &t);
	
	while(t--){
	    char id;
	    scanf(" %c", &id);
	    
	    if (id == 'B' || id == 'b'){
	        printf("Battleship\n");
	    }
	    else if (id == 'C' || id == 'c'){
	        printf("Cruiser\n");
	    }
	    else if (id == 'D' || id == 'd'){
	        printf("Destroyer\n");
	    }
	    else if (id == 'F' || id == 'f'){
	        printf("Frigate\n");
	    }
	}
}

