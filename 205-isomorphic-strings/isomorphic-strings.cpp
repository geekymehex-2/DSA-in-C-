class Solution {
public:
    bool isIsomorphic(string s, string t) {
        unordered_map<char,char> map1; //s,t
        unordered_map<char,char> map2; //t,s
        for(int i=0;i<s.length();i++){
            if(!map1.contains(s[i])) map1.insert({s[i],t[i]});
            else{ //map mai s[i] hai
                if(map1[s[i]] != t[i]) return false;
            }
            if(!map2.contains(t[i])) map2.insert({t[i],s[i]});
            else{ 
                if(map2[t[i]] != s[i]) return false;
            }
        }
       
        return true;
    }
};