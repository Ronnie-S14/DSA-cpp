#include <stdio.h>
int main() {
	int rows, cols, i, j;
	printf("Enter the number of rows and columns: ");
	scanf("%d %d", &rows, &cols);
	int matrix[100][100];
	printf("Enter the elements of the matrix:\n");
	for(i = 0; i < rows; i++) {
		for(j = 0; j < cols; j++) {
			scanf("%d", &matrix[i][j]);
		}
	}
	for(i = 0; i < rows; i++) {
		int rowsum = 0;
		for(j = 0; j < cols; j++) {
			rowsum += matrix[i][j];
		}
		printf("Sum of row %d = %d\n", i+1, rowsum);
	}
	for(j = 0; j < cols; j++) {
		int colsum = 0;
		for(i = 0; i < rows; i++) {
			colsum += matrix[i][j];
		}
		printf("Sum of column %d = %d\n", j+1, colsum);
	}
	return 0;
}