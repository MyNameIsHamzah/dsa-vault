class Solution {
public:
    int secondHighest(string s) {
        array<int,10> nums{0};
        for (auto& c : s){
            if(c-'0' >= 0 && c -'0' <=9){
                nums[c-'0']++;
            }
        }
        int c = 0;
        cout << nums.size();
        for (int i = nums.size()-1; i >= 0; --i){
            if(c == 1 && nums[i]>0) return i;
            if (nums[i]>0){c++;}
        }
        return -1;
    }
};