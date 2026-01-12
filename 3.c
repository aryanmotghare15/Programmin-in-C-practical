#include <stdio.h>
int main(){
	int a , b;

	printf("Enter numbers: ");
	scanf("%d %d" , &a,&b);


	if (a > 0 && b > 0) {
		 printf("Both are positive\n");
	}else{
		printf("Both are not positive\n");
}
	//check if atleast one number is = 5
	if (a == 5 || b == 5){
		printf("%d or %d = 5\n", a ,b);
	}else{
		printf("%d,%d != 5\n", a , b);
	}
	// check if the first number is not greater than 10 or not
	if(a > 10) {
		printf("%d > 10\n" , a);
	}else{
		printf("%d <= 10\n" , a);
	}
	return 0;
}