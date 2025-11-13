#include <stdio.h>

void runningsum(int nums[], int size, int result[]) {
    int i;
    result[0] = nums[0];
    for(i = 1; i < size; i++) {
        result[i] = result[i - 1] + nums[i];
    }
}
int main() {
    int nums[1000];
    int result[1000];
    int n;
    int i;
    printf("Enter size of array: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
    }

    runningsum(nums, n, result);

    for(i = 0; i < n; i++) {
        printf("%d ", result[i]);
    }
    return 0;
}

