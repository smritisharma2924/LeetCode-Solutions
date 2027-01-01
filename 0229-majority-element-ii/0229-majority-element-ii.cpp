class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int ans1 = 0, ans2 = 0;
        int freq1 = 0, freq2 = 0;
        // find potential candidates
        for (int i=0 ; i < nums.size() ; i++) {
            if (nums[i] == ans1) freq1++;
            else if (nums[i] == ans2) freq2++;
            else if (freq1 == 0) {
                ans1 = nums[i];
                freq1++;
            }
            else if (freq2 == 0) {
                ans2 = nums[i];
                freq2++;
            }
            else {
                freq1--;
                freq2--;
            }
        }
        // count actual frequencies
        freq1 = 0, freq2 = 0;
        for (int i=0 ; i < nums.size() ; i++) {
            if (nums[i] == ans1) freq1++;
            else if (nums[i] == ans2) freq2++;
        }
        // verify and return ans
        vector<int> ans;
        int n = nums.size();
        if (freq1 > n/3) ans.push_back(ans1);
        if (freq2 > n/3) ans.push_back(ans2);
        return ans;
    }
};