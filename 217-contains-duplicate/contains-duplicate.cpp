class Solution {
public:
    bool containsDuplicate(vector<int>& arr) {
        int n = arr.size();
        unordered_set<int> map;
        for(int ele:arr){
            if(map.count(ele)) return true;
            map.insert(ele);
        }
        return false;
    }
};