int* productExceptSelf(int* nums, int numsSize,
                       int* returnSize) {

    int* ans = malloc(numsSize * sizeof(int));

    int prefix = 1;

    for (int i = 0; i < numsSize; i++) {
        ans[i] = prefix;
        prefix *= nums[i];
    }

    int suffix = 1;

    for (int i = numsSize - 1; i >= 0; i--) {
        ans[i] *= suffix;
        suffix *= nums[i];
    }

    *returnSize = numsSize;
    return ans;
}