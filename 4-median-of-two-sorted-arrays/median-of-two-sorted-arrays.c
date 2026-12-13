
#include <limits.h>

double findMedianSortedArrays(int* nums1, int nums1Size,
                              int* nums2, int nums2Size)
{
    int *A = nums1;
    int *B = nums2;
    int m = nums1Size;
    int n = nums2Size;

    // Always binary search the smaller array
    if (m > n)
    {
        int *temp = A;
        A = B;
        B = temp;

        int t = m;
        m = n;
        n = t;
    }

    int low = 0, high = m;

    while (low <= high)
    {
        int cut1 = (low + high) / 2;
        int cut2 = (m + n + 1) / 2 - cut1;

        int left1 = (cut1 == 0) ? INT_MIN : A[cut1 - 1];
        int right1 = (cut1 == m) ? INT_MAX : A[cut1];

        int left2 = (cut2 == 0) ? INT_MIN : B[cut2 - 1];
        int right2 = (cut2 == n) ? INT_MAX : B[cut2];

        if (left1 <= right2 && left2 <= right1)
        {
            if ((m + n) % 2 == 1)
                return (double)(left1 > left2 ? left1 : left2);

            int maxLeft = left1 > left2 ? left1 : left2;
            int minRight = right1 < right2 ? right1 : right2;

            return ((double)maxLeft + minRight) / 2.0;
        }

        else if (left1 > right2)
        {
            high = cut1 - 1;
        }

        else
        {
            low = cut1 + 1;
        }
    }

    return 0.0;
}
