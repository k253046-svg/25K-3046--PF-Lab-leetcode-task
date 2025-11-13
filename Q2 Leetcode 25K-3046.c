#include <stdio.h>

void ShuffleArray(int nums[], int n, int result[]) {
    int i, j;
    j = n;
    for(i = 0; i < n; i++) {
        result[2 * i] = nums[i];
        result[2 * i + 1] = nums[j];
        j++;
    }
}
int main() {
    int nums[1000];
    int result[1000];
    int n, size;
    int i;
    printf("Enter n: ");
    scanf("%d", &n);
    size = 2 * n;

    for(i = 0; i < size; i++) {
        scanf("%d", &nums[i]);
    }
    ShuffleArray(nums, n, result);
    for(i = 0; i < size; i++) {
        printf("%d ", result[i]);
    }

    return 0;
}

