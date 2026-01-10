#include <stdio.h>
#include <stdlib.h>

int main() {

    int nums1[] = {4, 9, 5, 4};
    int nums2[] = {9, 4, 9, 8, 4};

    int n1 = sizeof(nums1) / sizeof(nums1[0]);
    int n2 = sizeof(nums2) / sizeof(nums2[0]);

    // Step 1: Sort nums1
    for (int i = 0; i < n1 - 1; i++) {
        for (int j = i + 1; j < n1; j++) {
            if (nums1[i] > nums1[j]) {
                int temp = nums1[i];
                nums1[i] = nums1[j];
                nums1[j] = temp;
            }
        }
    }

    // Step 2: Sort nums2
    for (int i = 0; i < n2 - 1; i++) {
        for (int j = i + 1; j < n2; j++) {
            if (nums2[i] > nums2[j]) {
                int temp = nums2[i];
                nums2[i] = nums2[j];
                nums2[j] = temp;
            }
        }
    }

    // Step 3: Find intersection using two pointers
    int i = 0, j = 0;
    int result[50];   // safe size
    int k = 0;        // result index

    while (i < n1 && j < n2) {
        if (nums1[i] == nums2[j]) {
            result[k++] = nums1[i];
            i++;
            j++;
        }
        else if (nums1[i] < nums2[j]) {
            i++;
        }
        else {
            j++;
        }
    }

    // Step 4: Print intersection
    printf("Intersection (sorted): ");
    for (int x = 0; x < k; x++) {
        printf("%d ", result[x]);
    }

    return 0;
}
