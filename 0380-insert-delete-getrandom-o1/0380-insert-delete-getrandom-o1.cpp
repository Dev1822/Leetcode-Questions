class RandomizedSet {
public:
    vector <int> res={};
    unordered_map <int,int> mp={};
    RandomizedSet() {

    }
    
    bool insert(int val) {
        if(mp.count(val)){
            return false;
        }
        res.push_back(val);
        mp[val]=res.size()-1;
        return true;
    }
    
    bool remove(int val) {
        if(!mp.count(val)){
            return false;
        }
        int index=mp[val];
        int lastIndex=res.size()-1;
        mp[res[lastIndex]]=index;
        mp.erase(val);
        swap(res[index],res[lastIndex]);
        res.pop_back();
        return true;
    }
    
    int getRandom() {
        return res[rand()%res.size()];
    }
};

/**
 * Your RandomizedSet object will be instantiated and called as such:
 * RandomizedSet* obj = new RandomizedSet();
 * bool param_1 = obj->insert(val);
 * bool param_2 = obj->remove(val);
 * int param_3 = obj->getRandom();
 */