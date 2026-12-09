int* searchRange(int* nums, int numsSize, int target, int* returnSize) {

    int first = -1;
    int last = -1;

    int low = 0;
    int high = numsSize - 1;

    // Find first occurrence
    while (low <= high) {
        int mid = low + (high - low) / 2;

        if (nums[mid] == target) {
            first = mid;
            high = mid - 1;
        }
        else if (nums[mid] < target) {
            low = mid + 1;
        }
        else {
            high = mid - 1;
        }
    }

    low = 0;
    high = numsSize - 1;

    // Find last occurrence
    while (low <= high) {
        int mid = low + (high - low) / 2;

        if (nums[mid] == target) {
            last = mid;
            low = mid + 1;
        }
        else if (nums[mid] < target) {
            low = mid + 1;
        }
        else {
            high = mid - 1;
        }
    }

    int* result = (int*)malloc(2 * sizeof(int));

    result[0] = first;
    result[1] = last;

    *returnSize = 2;

    return result;
}
