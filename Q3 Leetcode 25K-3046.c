#include <stdio.h>

void transform_array(int nums[], int size) {
    int i, j, temp;
    for(i = 0; i < size; i++) {
        if(nums[i] % 2 == 0)
            nums[i] = 0;
        else
            nums[i] = 1;
    }
    for(i = 0; i < size - 1; i++) {
        for(j = i + 1; j < size; j++) {
            if(nums[i] > nums[j]) {
                temp = nums[i];
                nums[i] = nums[j];
                nums[j] = temp;
            }
        }
    }
}
int main() {
    int nums[200];
    int n;
    int i;
    printf("Enter size of array: ");
    scanf("%d", &n);
    
    for(i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
    }

    transform_array(nums, n);
    for(i = 0; i < n; i++) {
        printf("%d ", nums[i]);
    }
    return 0;
}

