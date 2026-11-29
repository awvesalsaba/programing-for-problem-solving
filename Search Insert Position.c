
#include <stdio.h>

int searchInsert(int nums[], int n, int target)
{
    for (int i = 0; i < n; i++)
    {
        if (nums[i] >= target)
            return i;
    }

    return n;
}

int main()
{
    int nums[] = {1, 3, 5, 6};
    int target = 5;
    int n = 4;

    printf("%d", searchInsert(nums, n, target));

    return 0;
}

