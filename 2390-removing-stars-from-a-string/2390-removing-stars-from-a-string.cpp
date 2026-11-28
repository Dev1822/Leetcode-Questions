class Solution {
public:
    string removeStars(string s) {
        vector <char> arr={};
        for(char i :s){
            if(i=='*'){
                arr.pop_back();
            }
            else{
                arr.push_back(i);
            }
        }
        string res="";
        for(char i : arr){
            res+=i;
        }
        return res;
    }
};