class Solution {
public:
    bool check(int& a, int& b){
        string aStr = to_string(a);
        string bStr = to_string(b);
        
        while(aStr.length() < bStr.length()) aStr = '0' + aStr;
        while(bStr.length() < aStr.length()) bStr = '0' + bStr;
        cout << aStr << " " << bStr << "\n";
        vector<int> diff;
        for (int i = 0; i < aStr.length(); ++i){
            if (aStr[i] != bStr[i]) diff.push_back(i);
        }

        if (diff.size() == 0) return true;
        if (diff.size() == 2){
            if ((aStr[diff[0]] == bStr[diff[1]]) && (aStr[diff[1]] == bStr[diff[0]])) return true;
        }
        return false;
    }


    int countPairs(vector<int>& nums) {
        int count = 0;
        for (int i = 0; i < nums.size(); ++i){
            for (int j = i+1; j < nums.size(); ++j){
                if (check(nums[i],nums[j])) count++;
            }
        }
        return count;
    }
};