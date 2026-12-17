class Solution {
public:
    void generate(int i,vector<int>& arr, vector<int> ans, vector<vector<int>>& power){
        if(i == arr.size()) {
            power.push_back(ans);
            return;
        }
        generate(i+1,arr,ans,power); // skip
        ans.push_back(arr[i]);       // pick
        generate(i+1,arr,ans,power); // pick
    }
    vector<vector<int>> subsets(vector<int>& arr) {
        vector<int> ans;
        vector<vector<int>> power;
        generate(0,arr,ans,power);
        return power;
    }
};