class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size() != t.size()) return false;
        unordered_map<char,int> map1;
        unordered_map<char,int> map2;
        for(char ele : s){
            map1[ele]++;
        }
        for(char ele : t){
            map2[ele]++;
        }
        return map1==map2;
    }
};