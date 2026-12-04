class Solution {
public:
    vector<int> topKFrequent(vector<int>& arr, int k) {
        int n = arr.size();
        unordered_map<int,int> map;
        for(int ele : arr){
            map[ele]++;
        }
        priority_queue<pair<int,int>> hp; 
        for(auto& p:map){
            hp.push({p.second,p.first});
        }
        vector<int> ans;
        for(int i=0;i<k;i++){
            ans.push_back(hp.top().second);
            hp.pop();
        }
        return ans;
    }
};