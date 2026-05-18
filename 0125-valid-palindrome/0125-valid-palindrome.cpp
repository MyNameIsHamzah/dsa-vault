class Solution {
public:
    bool isPalindrome(string s) {
        std::transform(s.begin(), s.end(), s.begin(), ::tolower);

        std::string formattedString;
        std::string reversedString;

        for (size_t i{0}; i < s.length(); ++i){
            if ((s[i] >= 'a' && s[i] <= 'z') ||( s[i] >= '0' && s[i] <= '9')){
                formattedString.push_back(s[i]);
            }
        }

        for (int i{static_cast<int>(formattedString.length()-1)}; i >= 0; --i){
            reversedString.push_back(formattedString[i]);
        }

        std::cout << "b string:" << formattedString << "len" << formattedString.length() << "\n";
        std::cout << "a string:" << reversedString <<  "len" << reversedString.length() << "\n";

        if (formattedString == reversedString){
            return true;
        }

    return false;
    }
};