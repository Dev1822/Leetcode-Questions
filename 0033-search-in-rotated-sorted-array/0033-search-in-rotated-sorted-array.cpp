class Solution {
public:
    int search(vector<int>& nums, int target) {
        int i=0;
        int j=nums.size()-1;
        while(i<=j){
            int middle=(i+j)/2;
            if(nums[middle]==target) return middle;
            if(nums[i]<=nums[middle]){
                if(target>=nums[i] && nums[middle]>target){
                    j=middle-1;
                }
                else{
                    i=middle+1;
                }
            }
            else{
                if(target<=nums[j] && nums[middle]<target){
                    i=middle+1;
                }
                else{
                    j=middle-1;
                }
            }
        }
        return -1;
    }
};