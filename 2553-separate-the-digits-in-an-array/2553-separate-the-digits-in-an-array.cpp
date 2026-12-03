class Solution {
public:
    void separate(vector<int>& nums, vector<int>& ans, int i) {
        if(i == nums.size()) return;
        int num = nums[i];
        if(num >= 10) {
            vector<int> temp;
            while(num > 0) {
                temp.push_back(num % 10);
                num /= 10;
            }
            reverse(temp.begin(), temp.end());
            for(int digit : temp) {
                ans.push_back(digit);
            }
        }
        else {
            ans.push_back(num);
        }
        separate(nums, ans, i + 1);
    }

    vector<int> separateDigits(vector<int>& nums) {
        vector<int> ans;
        separate(nums, ans, 0);
        return ans;
    }
};