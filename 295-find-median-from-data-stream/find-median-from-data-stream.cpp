class MedianFinder {
public:
    priority_queue<int> maxHeap;
    priority_queue<int,vector<int>,greater<int>> minHeap;
    MedianFinder() {
        
    }
    
    void addNum(int num) {
        if(maxHeap.size() == 0 || num < maxHeap.top()) maxHeap.push(num);
        else minHeap.push(num);
        //Rearrangement -> make equal size heaps
        if(maxHeap.size() == minHeap.size() + 2){  //max se min mai push kro
            minHeap.push(maxHeap.top());
            maxHeap.pop();
        }
        if(minHeap.size() == maxHeap.size() + 2){
            maxHeap.push(minHeap.top());
            minHeap.pop();
        }
    }
    
    double findMedian() {
       if(maxHeap.size() > minHeap.size()) return maxHeap.top();
       else if(minHeap.size() > maxHeap.size()) return minHeap.top();
       else return (maxHeap.top() + minHeap.top())/2.0;
    }
};
