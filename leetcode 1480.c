#include <stdio.h>

void runningSum(int nums[], int n, int result[]) {
    int sum = 0;
    int i;
    for ( i = 0; i < n; i++) {
        sum += nums[i];
        result[i] = sum;
    }
}

int main() {
    int n;
    int i;
    printf("Enter number of elements: ");
    scanf("%d", &n);

    int nums[n], result[n];

    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
    }

    runningSum(nums, n, result);

    printf("\nRunning Sum Array:\n");
    for ( i = 0; i < n; i++) {
        printf("%d ", result[i]);
    }

    printf("\n");
    return 0;
}

