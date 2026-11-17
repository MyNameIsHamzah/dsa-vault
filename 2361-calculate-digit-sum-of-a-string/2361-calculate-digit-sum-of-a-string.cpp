class Solution {
public:
    string digitSum(string s, int k) {            
        // cout << "k = " << k << "\n";
        while (s.length() > k){
        string newS;
        for (int i = 0; i < s.length(); i+=k){
            string tempStr = s.substr(i, k);
            int strSum = 0;
            for (char c : tempStr){
                strSum += c - '0';
            }
            newS+=to_string(strSum);
        }    
        cout << newS << "\n";
        s = newS;
    }
        return s;
    }
};
