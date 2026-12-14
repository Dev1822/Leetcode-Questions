class Solution {
public:
    string reverseStr(string s, int k) {
        bool reverse=false;
        string res="";
        int i=0;
        string reversed="";
        while(i<s.size()){
            if(i%k==0){
                reverse=!reverse;
                if(reversed!=""){
                    res+=reversed;
                    reversed="";
                }
            }
            if(reverse){
                reversed=s[i]+reversed;
            }
            else{
                res+=s[i];
            }
            i++;
        }
        if(res==""){
            res=reversed;
        }
        else if(reversed!=""){
            res+=reversed;
        }
        return res;
    }
};