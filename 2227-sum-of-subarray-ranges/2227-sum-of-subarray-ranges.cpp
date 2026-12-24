class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
     long long minV = 0;
     long long maxV = 0;
     stack<int> minStk;
     stack<int> maxStk;
     for (int i = 0; i < nums.size(); ++i){
        while (!minStk.empty() && nums[i] <= nums[minStk.top()]){
            int mid = minStk.top(); minStk.pop();
            int right = i;
            int left = (minStk.empty()) ? -1 : minStk.top();
            minV += (long long)(nums[mid]) * (long long)(right - mid) * (long long)(mid - left);
        }
        minStk.push(i);
        while (!maxStk.empty() && nums[i] >= nums[maxStk.top()]){
            int mid = maxStk.top(); maxStk.pop();
            int right = i;
            int left = (maxStk.empty()) ? -1 : maxStk.top();
            maxV += (long long)(nums[mid]) * (long long)(right - mid) * (long long)(mid - left);
        }
        maxStk.push(i);
     }
     while(!minStk.empty()){
        int mid = minStk.top(); minStk.pop();
        int right = nums.size();
        int left = (minStk.empty()) ? -1 : minStk.top();
        minV += (long long)(nums[mid]) * (long long)(right - mid) * (long long)(mid - left);
     }  

    while(!maxStk.empty()){
        int mid = maxStk.top(); maxStk.pop();
        int right = nums.size();
        int left = (maxStk.empty()) ? -1 : maxStk.top();
        maxV += (long long)(nums[mid]) * (long long)(right - mid) * (long long)(mid - left);
     }
     return maxV - minV; 
    }
};