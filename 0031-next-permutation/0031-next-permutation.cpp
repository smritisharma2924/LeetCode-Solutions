class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int n = nums.size();
        int index = -1;
        // step 1: find the breakpoint
        for (int i = n-2 ; i >= 0 ; i--) {
            if (nums[i] < nums[i+1]) {
                index = i;
                break;
            }
        }
        // if the current permutation is the largest
        if (index == -1) {
            reverse(nums.begin(), nums.end());
            return;
        }

        // step 2: find the next greatest element
        for (int i = n-1 ; i > index ; i--) {
            if (nums[i] > nums[index]) {
                swap(nums[i], nums[index]);
                break;
            }
        }
        
        // step 3: reverse the remaining array
        reverse(nums.begin()+index+1, nums.end());
        return;
    }
};