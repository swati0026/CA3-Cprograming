#include <stdlib.h>

int compare(const void* a, const void* b) {
    int x = *(const int*)a;
    int y = *(const int*)b;

    return (x > y) - (x < y);
}

int** threeSum(int* nums, int numsSize,
               int* returnSize, int** returnColumnSizes) {

    int capacity = 16;
    int count = 0;

    int** ans = malloc(capacity * sizeof(int*));
    *returnColumnSizes = malloc(capacity * sizeof(int));

    *returnSize = 0;

    qsort(nums, numsSize, sizeof(int), compare);

    for (int i = 0; i < numsSize - 2; i++) {

        if (i > 0 && nums[i] == nums[i - 1])
            continue;

        int left = i + 1;
        int right = numsSize - 1;

        while (left < right) {

            long sum = (long)nums[i] + nums[left] + nums[right];

            if (sum == 0) {

                if (count == capacity) {
                    capacity *= 2;
                    ans = realloc(ans, capacity * sizeof(int*));
                    *returnColumnSizes = realloc(
                        *returnColumnSizes,
                        capacity * sizeof(int)
                    );
                }

                ans[count] = malloc(3 * sizeof(int));

                ans[count][0] = nums[i];
                ans[count][1] = nums[left];
                ans[count][2] = nums[right];

                (*returnColumnSizes)[count] = 3;
                count++;

                left++;
                right--;

                while (left < right && nums[left] == nums[left - 1])
                    left++;

                while (left < right && nums[right] == nums[right + 1])
                    right--;

            }
            else if (sum < 0) {
                left++;
            }
            else {
                right--;
            }
        }
    }

    *returnSize = count;
    return ans;
}