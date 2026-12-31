class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int new_index = 0;
        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] != 0) {
                int temp = nums[i];
                nums[i] = nums[new_index];
                nums[new_index] = temp;
                new_index++;
            }
        }
    }
};