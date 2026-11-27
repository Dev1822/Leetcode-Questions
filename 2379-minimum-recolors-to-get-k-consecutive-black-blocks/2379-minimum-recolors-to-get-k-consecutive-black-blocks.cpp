class Solution {
public:
    int minimumRecolors(string blocks, int k) {
        int white=0;
        for(int i=0;i<k;i++){
            if(blocks[i]=='W') white++;
        }
        int res=white;
        for(int i=k;i<blocks.size();i++){
            if(blocks[i-k]=='W') white--;
            if(blocks[i]=='W') white++;
            if(white<res) res=white;
        }
        return res;
    }
};