class Solution {
public:
    vector<int> separateDigits(vector<int>& nums,vector<int> ans={},int i=0) {
        if(i==nums.size()) return ans;
        int num=nums[i];
        if(num>=10){
            vector <int> temp={};
            while(num>0){
                temp.push_back(num%10);
                num=num/10;
            }
            for(int i=temp.size()-1;i>=0;i--){
                ans.push_back(temp[i]);
            }
        }
        else{
            ans.push_back(num);
        }
        i++;
        return separateDigits(nums,ans,i);
    }
};