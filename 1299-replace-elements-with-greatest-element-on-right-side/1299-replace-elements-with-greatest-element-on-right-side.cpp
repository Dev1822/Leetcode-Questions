class Solution {
public:
    vector<int> replaceElements(vector<int>& arr) {
        vector <int> res(arr.begin(),arr.end());
        for(int i=0;i<arr.size();i++){
            int largest=-1;
            for(int j=i+1;j<arr.size();j++){
                if(arr[j]>largest){
                    largest=arr[j];
                }
            }
            res[i]=largest;
        }
        return res;
    }
};