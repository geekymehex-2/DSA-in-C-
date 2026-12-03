class Solution {
public:
    vector<int> twoSum(vector<int>& arr, int k) {
        unordered_map<int,int> map;
        vector<int> ans(2);
        for(int i=0;i<arr.size();i++){
            if(map.find(k-arr[i]) != map.end()){
                ans[0] = map[k-arr[i]];
                ans[1] = i;
                break;
            }
            map.insert({arr[i],i});
        }
        return ans;
        // int n = nums.size();
        // for(int i=0;i<n;i++){
        //     for(int j=i+1;j<n;j++){
        //         if(nums[i]+nums[j]==target){
        //             return {i,j};
        //         }
        //     }
        // }
        // return {};
    }
};