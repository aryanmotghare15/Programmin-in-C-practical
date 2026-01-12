#include <stdio.h>

int main() {
   int n;
	scanf("%d", &n); // Read size of the square matrix

		int matrix[n][n];

		// Read matrix elements
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			scanf("%d", &matrix[i][j]);
		}
	}
	// Print transpose
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			printf("%d", matrix[j][i]);
			if (j < n - 1) {
				printf(" "); // space between elements
		}
		}
		printf(" \n"); // new line after each row
	}

	return 0;
}
