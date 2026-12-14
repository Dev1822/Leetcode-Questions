class Solution {
public:
    string reverseWords(string s) {
        vector<string> arr={};
        string word="";
        for(char i : s){
            if(i==' '){
                if(word!=""){
                    arr.push_back(word);
                    word="";
                }
            }
            else{
                word+=i;
            }
        }
        if(word!=""){
            arr.push_back(word);
        }
        string res="";
        for(int i=arr.size()-1;i>0;i--){
            res+=arr[i]+' ';
        }
        res+=arr[0];
        return res;
    }
};