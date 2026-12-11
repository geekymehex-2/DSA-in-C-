class Solution {
public:
    vector<int> intersection(vector<int>& arr1, vector<int>& arr2) {
        vector<int> ans;
        unordered_set<int> set;
        for(int ele : arr1){
            set.insert(ele);
        }
        for(int ele:arr2){
            if(set.contains(ele)){
                ans.push_back(ele);
                set.erase(ele);
            }
        }
        return ans;
    }
};