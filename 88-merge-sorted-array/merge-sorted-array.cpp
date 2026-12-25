class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int i = m - 1;     // Last valid element in nums1
        int j = n - 1;     // Last element in nums2
        int k = m + n - 1; // Last available position in nums1

        // Compare from the back and place the larger value at index k
        while (i >= 0 && j >= 0) {
            if (nums1[i] > nums2[j]) {
                nums1[k--] = nums1[i--];
            } else {
                nums1[k--] = nums2[j--];
            }
        }

        // Copy any remaining elements from nums2
        // (Remaining elements in nums1 are already in their sorted positions)
        while (j >= 0) {
            nums1[k--] = nums2[j--];
        }
    }
};
