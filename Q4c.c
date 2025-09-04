#include <stdio.h>
#define MAX 10
int main() {
	int a[MAX][MAX], transpose[MAX][MAX], r, c;
	printf("Enter rows and cols of matrix: ");
	scanf("%d%d", &r, &c);
	printf("Enter matrix elements:\n");
	for (int i = 0; i < r; i++)
		for (int j = 0; j < c; j++)
			scanf("%d", &a[i][j]);
	for (int i = 0; i < r; i++)
		for (int j = 0; j < c; j++)
			transpose[j][i] = a[i][j];
	printf("Transpose of the matrix:\n");
	for (int i = 0; i < c; i++) {
		for (int j = 0; j < r; j++)
			printf("%d ", transpose[i][j]);
		printf("\n");
	}
	return 0;
}