int* runningSum(int* nums, int numsSize, int* returnSize) {
    for (int i = 1; i < numsSize; i++)
        nums[i] += nums[i - 1];      // add the previous total

    *returnSize = numsSize;
    return nums;
}