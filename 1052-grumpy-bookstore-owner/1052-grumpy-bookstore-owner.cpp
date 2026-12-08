class Solution {
public:
    int maxSatisfied(vector<int>& customers, vector<int>& grumpy, int minutes) {
        int satistied=0;
        int maxMinutes=0;
        for(int i=0;i<minutes;i++){
            if(grumpy[i]==0){
                satistied+=customers[i];
            }
            else{
                maxMinutes+=customers[i];
            }
        }
        int tempMinutes=maxMinutes;
        for(int i=minutes;i<customers.size();i++){
            if(grumpy[i-minutes]==1){
                tempMinutes-=customers[i-minutes];
            }
            if(grumpy[i]==0){
                satistied+=customers[i];
            }
            else{
                tempMinutes+=customers[i];
            }
            if(tempMinutes>maxMinutes){
                maxMinutes=tempMinutes;
            }
        }
        return satistied+maxMinutes;
    }
};