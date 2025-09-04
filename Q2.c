#include <stdio.h>

void uniqueElements(int nums[], int n) {
    int result[n];  
    int size = 0;

    for (int i = 0; i < n; i++) {
        int Duplicate = 0;
        for (int j = 0; j < i; j++) {
            if (nums[i] == nums[j]) {
                Duplicate = 1;
                break;
            }
        }
        if (Duplicate == 0) {
            result[size] = nums[i];
            size++;
        }
    }

    // Print unique elements
    printf("Unique elements: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", result[i]);
    }
    printf("\n");
}

int main() {
    int n;
    printf("Enter number of elements: ");
    scanf("%d", &n);

    int nums[n];
    printf("Enter elements of array:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
    }

    uniqueElements(nums, n);

    return 0;
}
