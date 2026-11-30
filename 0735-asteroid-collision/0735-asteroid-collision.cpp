class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        vector <int> res={};
        res.push_back(asteroids[0]);
        for(int i=1;i<asteroids.size();i++){
            if(res.size()==0 || asteroids[i]>0){
                res.push_back(asteroids[i]);
                continue;
            }
            bool previous=res[res.size()-1]>0;
            bool next=asteroids[i]>0;
            if(previous==next){
                res.push_back(asteroids[i]);
                continue;
            }
            while(previous!=next && abs(res[res.size()-1])<abs(asteroids[i])){
                res.pop_back();
                if(res.size()>0){
                    previous=res[res.size()-1]>0;
                }
                else{
                    break;
                }
            }
            if(res.size()==0){
                res.push_back(asteroids[i]);
                continue;
            }
            if(abs(res[res.size()-1])==abs(asteroids[i])){
                if(previous!=next){
                    res.pop_back();
                }
                else{
                    res.push_back(asteroids[i]);
                }
            }
            else{
                if(previous==next){
                    res.push_back(asteroids[i]);
                }
            }
        }
        return res;
    }
};