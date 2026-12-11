class Solution {
public:
    bool canConstruct(string a, string b) {
        unordered_map<char,int> map;
        for(char ele : b){
            map[ele]++;
        }
        for(char ele : a){
            if(!map.contains(ele) || map[ele] == 0) return false;
            else map[ele]--;
        }
        return true;
    }
};