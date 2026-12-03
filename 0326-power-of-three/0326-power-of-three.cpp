class Solution {
public:
    bool isPowerOfThree(int n) {
        if(n<=0) return false;
        if(n%3!=0){
            return n==1;
        }
        return isPowerOfThree(n/3);
    }
};