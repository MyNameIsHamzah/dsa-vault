class KthLargest {
public:
    priority_queue<int,vector<int>,greater<int>> pq;
    size_t max;
    KthLargest(int k, vector<int>& nums): max{static_cast<size_t>(k)} {
        for (auto i : nums){
            pq.push(i);
            if (pq.size() > max)pq.pop();
        }
    }
    
    int add(int val) {
        pq.push(val);
        if(pq.size() > max) pq.pop();
        return pq.top();
    }
};

/**
 * Your KthLargest object will be instantiated and called as such:
 * KthLargest* obj = new KthLargest(k, nums);
 * int param_1 = obj->add(val);
 */