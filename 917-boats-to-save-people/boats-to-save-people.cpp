class Solution {
public:
    int numRescueBoats(vector<int>& arr, int limit) {
        sort(arr.begin(),arr.end());
        int n = arr.size();
        int lo = 0;
        int hi = n-1;
        int boat = 0;
        while(lo <= hi){
            if(arr[lo] + arr[hi] <= limit){
                lo++;
            }
            hi--;
            boat++;
        }
        return boat;
    }
};