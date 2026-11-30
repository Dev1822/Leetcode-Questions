class Solution {
public:
    int maxDistance(vector<int>& colors) {
        int res=0;
        for(int i=0;i<colors.size();i++){
            int temp=0;
            for(int j=i+1;j<colors.size();j++){
                if(colors[i]!=colors[j]) temp=j-i;
            }
            res=max(res,temp);
        }
        return res;
    }
};