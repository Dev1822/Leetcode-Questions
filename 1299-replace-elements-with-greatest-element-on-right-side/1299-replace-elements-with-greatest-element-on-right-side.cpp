class Solution {
public:
    vector<int> replaceElements(vector<int>& arr) {
        for(int i=0;i<arr.size();i++){
            int largest=-1;
            for(int j=i+1;j<arr.size();j++){
                if(arr[j]>largest){
                    largest=arr[j];
                }
            }
            arr[i]=largest;
        }
        return arr;
    }
};