class Solution {
public:
    int sumSubarrayMins(vector<int>& arr) {
        long long sum = 0;
        stack<int> stk;
        for (int i = 0; i < arr.size(); ++i){
            while(!stk.empty() && arr[i] <= arr[stk.top()]){
                auto top = stk.top(); stk.pop();
                int right = i;
                int left = (stk.empty()) ? -1 : stk.top();
            
                sum += (long long)(arr[top]) * (long long)(right - top) * (long long)(top - left);

            }
                stk.push(i);
        }
        while (!stk.empty()){
                auto top = stk.top(); stk.pop();
                int right = arr.size();
                int left = (stk.empty()) ? -1 : stk.top();
                sum += (long long)(arr[top]) * (long long)(right - top) * (long long)(top - left);
        }
        return sum % (1000000007);
    }
};