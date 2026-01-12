#include <stdio.h>

// Recursive function to print Fibonacci numbers
void printFibonacci(int n, int t1, int t2) {
	
	int c;
	static int count = 0;
	if(count == 0)
		printf("0 1 ");
	if(n>2)
	{
		c=t1+t2;
		t1=t2;
		t2=c;
	printf("%d ", c);
	count++;
	printFibonacci(n-1, t1, t2);
	}
}







int main() {
    int n;

    // Input: Read the number of terms
    scanf("%d", &n);

    // Start the recursion with the first two Fibonacci numbers (0 and 1)
    printFibonacci(n, 0, 1);

    return 0;
}