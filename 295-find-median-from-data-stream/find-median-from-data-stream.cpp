class MedianFinder {
public:
    priority_queue<int> minH;
    priority_queue<int> maxH;
    double med;
    MedianFinder() {
        med=0;
    }
    
    void addNum(int num) {
        maxH.push(num);
        int val=maxH.top();
        maxH.pop();
        minH.push(-val);
        if(minH.size() > maxH.size()) {
            int x = -minH.top();
            minH.pop();
            maxH.push(x);
        }
        
    }
    
    double findMedian() {
        if(minH.size()<maxH.size()){
            med=maxH.top();
        }else{
            med = ((double)(-minH.top()) + maxH.top()) / 2.0;
        }
        return med;
    }
};