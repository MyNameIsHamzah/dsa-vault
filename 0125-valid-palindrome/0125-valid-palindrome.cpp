class Solution {
public:
    bool isPalindrome(string s) {
        int left{0};
        int right {static_cast<int>(s.length())-1};

        bool isValid{true};
        while (left < right){
            if (!isalnum(s[left]) || s[left] == ' '){
                ++left;
                continue;
            }
            if (!isalnum(s[right]) || s[right] == ' '){
                --right;
                continue;
            }
            
            if (tolower(s[left]) == tolower(s[right])){
                left++;
                --right;
            }
            else{
                isValid = false;
                break;
            }
        }
        return isValid;
    }
};