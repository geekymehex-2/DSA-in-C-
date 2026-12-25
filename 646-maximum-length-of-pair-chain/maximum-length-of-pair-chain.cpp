class Solution {
public:
    static bool cmp(vector<int>& a, vector<int>& b){
        return (a[1]<b[1]);
    }
    int findLongestChain(vector<vector<int>>& arr) {
        sort(arr.begin(),arr.end(),cmp);
        int cnt = 1;
        int prevEnd = arr[0][1];
        for(int i=1;i<arr.size();i++){
            int start = arr[i][0];
            int end = arr[i][1];
            if(start > prevEnd){
                cnt++;
                prevEnd = end;
            }
        }
        return cnt;
    }
};