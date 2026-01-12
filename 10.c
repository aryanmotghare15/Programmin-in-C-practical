#include <stdio.h>
int main(){
	int n, sum = 0;
	scanf("%d", &n);
	if(n >= 10000 && n<= 99999) {
		int temp = n;
		while(temp > 0) {
			sum += temp %10;
			temp /=10;
		}
		printf("%d", sum);
	} else {
		printf("Invalid input");
	}
	return 0;
}