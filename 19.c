#include <stdio.h>

// Function to calculate simple interest
int calculateSimpleInterest( int x ,int y, int z        ) {

		return((x*y*z)/100);
	
	
	
}

int main() {
	int principal, time, rate, simpleInterest;
    scanf("%d",&principal);
	scanf("%d",&time);
	scanf("%d",&rate);
    
    
    
	// Calculate the simple interest
	simpleInterest = calculateSimpleInterest(principal, time, rate);
	
	// Print the result
	printf("%d\n", simpleInterest);
	
	return 0;
}