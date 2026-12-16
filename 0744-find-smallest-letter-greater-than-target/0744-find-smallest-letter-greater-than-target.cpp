class Solution {
public:
    char nextGreatestLetter(vector<char>& letters, char target) {
        char min=letters[0];
        int i=0;
        int j=letters.size()-1;
        while(i<=j){
            int middle=(i+j)/2;
            if(letters[middle]>target){
                cout<<letters[middle]<<endl;
                if(letters[middle]<min || min==letters[0]){
                    min=letters[middle];
                }
                j=middle-1;
            }
            else{
                i=middle+1;
            }
        }
        return min;
    }
};