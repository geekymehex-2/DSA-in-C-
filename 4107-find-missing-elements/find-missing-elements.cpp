class Solution {
public:
    vector<int> findMissingElements(vector<int>& arr) {
        unordered_set<int> set;
        int mx = INT_MIN;
        int mn = INT_MAX;
        for(int ele: arr){
            set.insert(ele);
            mx = max(mx,ele);
            mn = min(mn,ele);
        }
        vector<int> ans;
        for(int i=mn+1;i<=mx-1;i++){
            if(!set.contains(i)){
                ans.push_back(i);
            }
        }
        return ans;
    }
};