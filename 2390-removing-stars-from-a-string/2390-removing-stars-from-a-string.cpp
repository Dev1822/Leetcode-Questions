class Solution {
public:
    string removeStars(string s) {
        string res="";
        for(char i : s){
            if(i=='*'){
                if(res.size()>0){
                    res.pop_back();
                }
            }
            else{
                res+=i;
            }
        }
        return res;
    }
};