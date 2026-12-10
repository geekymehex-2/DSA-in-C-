class Solution {
public:
    void mrg(vector<int> &arr, int low, int mid , int high){
        vector<int> temp;
        int left = low;
        int right = mid+1;
        while(left <= mid && right <= high){
            if(arr[left] <= arr[right]){
                temp.push_back(arr[left++]);
            }
            else{
                temp.push_back(arr[right++]);
            }
        }
        while(left <= mid){
            temp.push_back(arr[left++]);
        }
        while(right <= high){
            temp.push_back(arr[right++]);
        }
        for(int i=low;i<=high;i++){
            arr[i] = temp[i-low];
        }
    }
    void mergeSort(vector<int> &arr, int low, int high){
        if(low >= high) return;
        int mid = low + (high - low) / 2;
        mergeSort(arr,low,mid);
        mergeSort(arr,mid+1,high);
        mrg(arr,low,mid,high);
    }
    void merge(vector<int>& arr1, int m, vector<int>& arr2, int n) {
         for(int i = 0; i < n; i++){
            arr1[m + i] = arr2[i];
        }
        mergeSort(arr1, 0, m + n - 1);
    }
};