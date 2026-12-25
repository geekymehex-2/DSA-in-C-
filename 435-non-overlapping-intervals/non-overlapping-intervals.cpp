class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& arr) {
        sort(arr.begin(), arr.end(), [](const vector<int>& a, const vector<int>& b) {
            return a[1] < b[1];
        });
        int n = arr.size();
        int cnt = 0;
        int lastEnd = arr[0][1];
        for(int i=1;i<n;i++){
            if(arr[i][0] < lastEnd) cnt++;
            else lastEnd = arr[i][1];
        }
        return cnt;
    }
};