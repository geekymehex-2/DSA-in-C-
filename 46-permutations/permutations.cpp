class Solution {
public:
    void generate(int idx,vector<vector<int>>& ans,vector<int>& arr){
        if(idx == arr.size()-1){
            ans.push_back(arr);
            return;
        }
        for(int i=idx;i<arr.size();i++){
            swap(arr[i],arr[idx]);
            generate(idx+1,ans,arr);
            swap(arr[i],arr[idx]); // BackTracking
        }
    }
    vector<vector<int>> permute(vector<int>& arr) {
        vector<vector<int>> ans;
        generate(0,ans,arr);
        return ans;
    }
};