class Solution {
public:
    int sumOfSqr(int n){
        int sq = 0;
        while(n != 0){ //number k sare digits ka square
            int ld = n%10;
            sq += (ld*ld);
            n /= 10;
        }
        return sq;
    }
    bool isHappy(int n) {
        while(n != 1 && n != 4){
            n = sumOfSqr(n);
        }
        return (n==1);
    }
    //Method-2 (slow-fast pointer)
    // int sumOfSqr(int n){
    //     int sq = 0;
    //     while(n != 0){ //number k sare digits ka square
    //         int ld = n%10;
    //         sq += (ld*ld);
    //         n /= 10;
    //     }
    //     return sq;
    // }
    // bool isHappy(int n) {
    //    int slow = n;
    //    int fast = n;
    //    while(fast != 1){
    //         slow = sumOfSqr(slow);
    //         fast = sumOfSqr(sumOfSqr(fast));
    //         if(fast == 1) break;
    //         if(slow == fast) return false;
    //    }
    //    return true;
    // }
    //Method -1:(HashSet)
    // int sumOfSqr(int n){
    //     int sq = 0;
    //     while(n != 0){ //number k sare digits ka square
    //         int ld = n%10;
    //         sq += (ld*ld);
    //         n /= 10;
    //     }
    //     return sq;
    // }
    // bool isHappy(int n) {
    //     //Hash-Set
    //     unordered_set<int> set;
    //     while(n != 1){
    //         if(set.contains(n)) return false;
    //         set.insert(n);
    //         n = sumOfSqr(n);
    //     }
    //     return true;
    // }
};