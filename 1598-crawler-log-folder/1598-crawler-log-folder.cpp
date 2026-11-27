class Solution {
public:
    int minOperations(vector<string>& logs) {
        int count=0;
        for(string i : logs){
            if(i[0]=='.'){
                if(i[1]=='.' & count>0){
                    count--;
                }
            }
            else{
                count++;
            }
        }
        return count;
    }
};