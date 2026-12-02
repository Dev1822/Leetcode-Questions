class Solution {
public:
    bool isPerfectSquare(int num) {
        long long i=1;
        long long j=num;
        while(i<=j){
            long long middle=(i+j)/2;
            if(middle*middle > num){
                j=middle-1;
            }
            else if(middle*middle < num){
                i=middle+1;
            }
            else{
                return true;
            }
        }
        return false;
    }
};