class Solution {
public:
    bool canPlaceFlowers(vector<int>& arr, int n) {
        int s = arr.size();
        int cnt = 0;
        for(int i=0;i<s;i++){
            if(arr[i] == 0){
                if((i == 0 || arr[i-1] != 1) && (i == s-1 || arr[i+1] != 1)){
                    arr[i] = 1;
                    cnt++;
                }
            }
        }
        if(cnt >= n) return true;
        return false;
    }
};