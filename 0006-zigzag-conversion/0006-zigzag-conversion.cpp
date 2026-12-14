
class Solution {
public:
    string convert(string s, int numRows) {
        if(numRows == 1 || numRows >= s.length()) return s;
        int cycle = 2 * (numRows - 1);
        vector<vector<char>> arr(numRows);
        for(int i = 0; i < numRows; i++) {
            for(int j = 0; j < s.length(); j += cycle) {
                if(i + j < s.length()) {
                    arr[i].push_back(s[i + j]);
                }
                if(i != 0 && i != numRows - 1) {
                    int index = j + cycle - i;
                    if(index < s.length()) {
                        arr[i].push_back(s[index]);
                    }
                }
            }
        }
        string res = "";
        for(auto& i : arr) {
            for(char j : i) {
                res += j;
            }
        }
        return res;
    }
};
