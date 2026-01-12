#include <stdio.h>
int main(){
	int side, area;

	// prompt and input
	printf("Side: ");
	scanf("%d", &side);

	// Calculate area
	area =side * side;
	// output
	printf("Area of square: %d\n", area);
	return 0;
}