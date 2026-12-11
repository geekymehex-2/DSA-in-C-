class Solution {
public:
    bool containsDuplicate(vector<int>& arr) {
        int n = arr.size();
        unordered_map<int,int> map;
        for(int ele:arr){
            if(map[ele] > 0) return true;
           map[ele]++;
        }
        return false;
    }
};