class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> mp;
        mp.reserve(nums.size());
        for (int num : nums){mp.insert(num);}
        int longestStreak{0};
        for (int num : mp){
            if (!mp.contains(num-1)){
                int length{1};
                while (mp.contains(num+length)){
                    length++;
                }
                longestStreak = max(longestStreak,length);
            }

        }
        return longestStreak;
    }
};