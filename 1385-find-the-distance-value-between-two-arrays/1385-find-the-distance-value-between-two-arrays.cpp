class Solution {
public:
    int findTheDistanceValue(vector<int>& arr1, vector<int>& arr2, int d) {
        int count=0;
        for(int i : arr1){
            int min=INT_MAX;
            for(int j : arr2){
                if(abs(i-j)<min){
                    min=abs(i-j);
                }
            }
            if(min>d){
                count++;
            }
        }
        return count;
    }
};