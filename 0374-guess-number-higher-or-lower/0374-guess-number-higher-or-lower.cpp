/** 
 * Forward declaration of guess API.
 * @param  num   your guess
 * @return 	     -1 if num is higher than the picked number
 *			      1 if num is lower than the picked number
 *               otherwise return 0
 * int guess(int num);
 */

class Solution {
public:
    int guessNumber(int n) {
        int i=1;
        int j=n;
        int middle=(i+j)/2;
        bool prediction=guess(middle);
        while(prediction!=0){
            if(prediction==-1){
                i=middle+1;
            }
            else{
                j=middle-1;
            }
            middle=(i+j)/2;
            prediction=guess(middle);
        }
        return middle;
    }
};