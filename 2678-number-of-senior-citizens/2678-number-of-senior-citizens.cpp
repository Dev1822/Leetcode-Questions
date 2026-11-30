class Solution {
public:
    int countSeniors(vector<string>& details) {
        int count=0;
        for(string i : details){
            string ageStr="";
            ageStr+=+i[11];
            ageStr+=i[12];
            int age=stoi(ageStr);
            if(age>60) count++;
        }
        return count;
    }
};