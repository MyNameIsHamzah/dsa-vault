class Solution {
public:
    vector<int> frequencySort(vector<int>& nums) {
        unordered_map<int,int>mp;
        for (int n : nums) { mp[n]++;}
        // vector<vector<int>> bucket(nums.size(+1));
        // for (auto& [key,value] : mp){
        //     bucket[]
        // }
        sort(nums.begin(),nums.end(),[&mp](int a, int b){
            if ( mp[a] == mp[b]){return b <a;}
                return mp[b] > mp[a];
        });
         for (int n : nums){
            cout << n << " ";
        }
        return nums;
    }
};