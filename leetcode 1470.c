#include <stdio.h>

void shuffleArray(int nums[], int n, int result[]) {
    int i, j = n;  

    for (i = 0; i < n; i++) {
        result[2 * i] = nums[i];       
        result[2 * i + 1] = nums[j++]; 
    }
}

int main() {
    int n, i;

    printf("Enter n (half the array size): ");
    scanf("%d", &n);

    int nums[2 * n];
    int result[2 * n];

    printf("Enter %d elements:\n", 2 * n);
    for (i = 0; i < 2 * n; i++) {
        scanf("%d", &nums[i]);
    }

    shuffleArray(nums, n, result);

    printf("\nShuffled Array:\n");
    for (i = 0; i < 2 * n; i++) {
        printf("%d ", result[i]);
    }

    printf("\n");
    return 0;
}

