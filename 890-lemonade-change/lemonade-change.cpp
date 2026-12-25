class Solution {
public:
    bool lemonadeChange(vector<int>& arr) {
        int fiveCoin = 0;
        int tenCoin = 0;
        int n = arr.size();
        for(int i=0;i<n;i++){
            if(arr[i] == 5){
                fiveCoin++;
            }
            else if(arr[i] == 10){
                if(fiveCoin == 0) return false;
                fiveCoin--;
                tenCoin++;
            }
            else{
                if(fiveCoin > 0 && tenCoin > 0){
                    fiveCoin--;
                    tenCoin--;
                }
                else if(fiveCoin >= 3){
                    fiveCoin -= 3;
                }
                else return false;
            }
        }
        return true;
    }
};