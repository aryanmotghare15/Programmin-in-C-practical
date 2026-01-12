#include <stdio.h>

// Enum to track the type of data stored in the union
enum Type {
    INTEGER,
    FLOATING_POINT
};

// Union definition
union Data {
	int integer;
	float floating_point;
};

// Structure definition to track the type of data stored in the union
typedef struct Temp{
enum Type type;
union Data value;
}Temp;
int main() {
    // Initialize and print the union variables
   Temp v1,v2;

    // Input for variable1
   scanf("%d",&v1.value.integer);
	v1.type = INTEGER;
    

    // Clear the input buffer
   while(getchar() != '\n')
	;
    // Input for variable2
    scanf("%f",&v2.value.floating_point);v2.type = FLOATING_POINT;

    // Print variable1
   if (v1.type == INTEGER){printf("%d\n",v1.value.integer);}
	else{
		printf("%.1f\n",v1.value.floating_point);
	}
    // Print variable2
   if (v2.type == INTEGER){printf("%d\n",v2.value.integer);}
	else{
		printf("%.1f\n",v2.value.floating_point);
	}

	return 0;
}
