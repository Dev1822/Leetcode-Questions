class Solution {
public:
    char kthCharacter(int k,string word="a") {
        if(word.size()>=k){
            return word[k-1];
        }
        string temp="";
        for(char i : word){
            temp+=i;
            temp+=i+1;
        }
        return kthCharacter(k,temp);
    }
};