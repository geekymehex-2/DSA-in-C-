class Solution {
public:
    int partition(vector<int>& arr,int lo,int hi){
        int pivot = lo + rand() % (hi-lo+1);
        swap(arr[lo],arr[pivot]);
        int i = lo+1;
        int j = hi;
        while(i <= j){
            if(arr[i] < arr[lo]) i++;
            else if(arr[j] > arr[lo]) j--;
            else{
                swap(arr[i],arr[j]);
                i++;
                j--;
            }
        }
        swap(arr[lo],arr[j]);
        return j;
    }
    int quickSort(vector<int>& arr, int lo, int hi,int k){
        int pi = partition(arr,lo,hi);
        if(pi == k) return arr[pi];
        else if(pi > k) return quickSort(arr,lo,pi-1,k);
        else return quickSort(arr,pi+1,hi,k);
    }
    int findKthLargest(vector<int>& arr, int k) {
        int n = arr.size();
        return quickSort(arr,0,n-1,n-k);
    }
};