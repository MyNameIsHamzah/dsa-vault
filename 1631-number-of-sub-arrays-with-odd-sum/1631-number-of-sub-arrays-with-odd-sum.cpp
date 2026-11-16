class Solution {
public:
    int numOfSubarrays(vector<int>& arr) {
        vector<int> pSum(arr.size());
        int sum = 0;
        long long countOdd = 0;
        long long countEven = 1;

        for (int i = 0; i < arr.size(); ++i){  
            sum += arr[i];
            if (sum % 2 == 0) countEven++;
            else countOdd++;

        }
        cout << countOdd << "\n";
        cout << countEven << "\n";

    return (countOdd*countEven) % 1000000007;
    }
};