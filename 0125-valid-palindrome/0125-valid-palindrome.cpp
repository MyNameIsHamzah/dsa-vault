class Solution {
public:
    bool isPalindrome(string s) {
        int left{0};
        int right {static_cast<int>(s.length())-1};

        bool isValid{true};
        while (left < right){
            if (!isalnum(s[left]) || s[left] == ' '){
                // std::cout << "has hit this condition on: "  <<  static_cast<char>(tolower(s[left]));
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
             std::cout << "l: " << static_cast<char>(tolower(s[left]));
                std::cout << "r: " <<  static_cast<char>(tolower(s[right]));

                isValid = false;
                break;
            }
        }
        return isValid;
    }
};