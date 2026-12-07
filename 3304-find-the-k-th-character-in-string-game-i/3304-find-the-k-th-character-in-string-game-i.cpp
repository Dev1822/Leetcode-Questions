class Solution {
public:
    char kthCharacter(int k) {
        string word="a";
        while(word.size()<k){
            string temp="";
            for(char i : word){
                temp+=i;
                temp+=i+1;
            }
            word=temp;
        }
        return word[k-1];
    }
};