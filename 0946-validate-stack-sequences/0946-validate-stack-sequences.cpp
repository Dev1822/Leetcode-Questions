class Solution {
public:
    bool validateStackSequences(vector<int>& pushed, vector<int>& popped) {
        stack <int> st={};
        st.push(pushed[0]);
        int i=1;
        int j=0;
        while(j<popped.size()){
            if(st.empty() || st.top()!=popped[j]){
                if(i==pushed.size()){
                    return false;
                }
                st.push(pushed[i]);
                i++;
            }
            else{
                st.pop();
                j++;
            }
        }
        return st.empty();
    }
};