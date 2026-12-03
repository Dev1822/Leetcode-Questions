class Solution {
public:
    string makeGood(string s) {
        int i=0;
        vector <char> st={};
        while(i<s.size()){
            if(st.size()==0){
                st.push_back(s[i]);
            }
            else{
                int a=st[st.size()-1];
                if(s[i]+32==a || s[i]-32==a){
                    st.pop_back();
                }
                else{
                    st.push_back(s[i]);
                }
            }
            i++;
        }
        string res="";
        for(char i : st){
            res+=i;
        }
        return res;
    }
};