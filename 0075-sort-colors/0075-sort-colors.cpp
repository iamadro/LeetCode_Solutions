class Solution {
public:
    void sortColors(vector<int>& nums) {
        int n = nums.size();

        for (int i = 0; i < n; i++) {
            bool isSorted = true;

            for (int j = i + 1; j < n; j++) {
                if (nums[i] > nums[j]) {
                    isSorted = false;
                    
                    int temp = nums[i];
                    nums[i] = nums[j];
                    nums[j] = temp;
                }

                isSorted = isSorted & (nums[j-1] <= nums[j]);
            }

            if (isSorted) {
                return;
            }
        }
    }
};