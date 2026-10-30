class Solution {
public:
    int numPairsDivisibleBy60(vector<int>& time) {
       unordered_map<int,int> remainder;
       int count = 0;
       for(int i = 0; i < time.size(); ++i){
        int rem = time[i] % 60;
        if (remainder.contains(60-rem)){
            count += remainder[60-rem];
        }
        else if(rem == 0 && remainder.contains(0)){
            count += remainder[0];
        }

        remainder[rem]++;

        //how do i solve for when the remainder is 0? 


       } 
       return count;
    }
};