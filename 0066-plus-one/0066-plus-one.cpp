class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        for (int i{static_cast<int>(digits.size()-1)}; i >= 0; --i){
            if (digits[i] == 9){
                digits[i] = 0;
                if (i == 0){
                    digits[i] = 1;
                    digits.push_back(0);
                }
            }
            else{
                digits[i]+=1;
                break;
            }
        }
        return digits;
    }
};