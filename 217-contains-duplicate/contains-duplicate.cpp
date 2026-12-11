class Solution {
public:
    bool containsDuplicate(vector<int>& arr) {
       unordered_set<int> set;
       for(int ele : arr){
        if(set.contains(ele)) return true;
        set.insert(ele);
       }
       return false;
    }
};