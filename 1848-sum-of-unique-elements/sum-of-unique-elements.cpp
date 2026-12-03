class Solution {
public:
    int sumOfUnique(vector<int>& arr) {
        unordered_map<int,int> map;
        int sum = 0;
        for(int ele : arr){
            map[ele] = map[ele] + 1;
        }
        for(auto p : map){  //auto pair<int,int>
            if(p.second == 1){
                sum += p.first;
            }
        }
        return sum;
        
    }
};