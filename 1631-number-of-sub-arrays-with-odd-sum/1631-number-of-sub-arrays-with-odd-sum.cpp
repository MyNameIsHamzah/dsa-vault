class Solution {
public:
    int numOfSubarrays(vector<int>& arr) {
        long long posCount = 1; // start from 0 counts as even
        long long negCount = 0;
        int sum = 0;
        for (int n : arr){
            sum += n;
            if (sum % 2 == 0) posCount++;
            else negCount++;
        }
        return (posCount*negCount) % 1000000007;
    }
};