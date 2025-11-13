#include <stdio.h>

void transformByParity(int nums[], int n, int result[]) {
    int left = 0;          
    int right = n - 1;     
int i;
    for (i = 0; i < n; i++) {
        if (nums[i] % 2 == 0) {
            result[left++] = nums[i];
        } else {
            result[right--] = nums[i];
        }
    }
}

int main() {
    int n;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int i, nums[n], result[n];

    printf("Enter %d integers:\n", n);
    for ( i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
    }

    transformByParity(nums, n, result);

    printf("\nTransformed Array (Even then Odd):\n");
    for ( i = 0; i < n; i++) {
        printf("%d ", result[i]);
    }

    printf("\n");
    return 0;
}

