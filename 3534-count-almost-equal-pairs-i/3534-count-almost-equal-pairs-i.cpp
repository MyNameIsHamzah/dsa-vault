class Solution {
public:
int countPairs(vector<int>& nums) {
  unordered_map<int, int> seen;
  int count = 0;
  sort(nums.begin(), nums.end());
  for (int n : nums) {
    unordered_set<int> tempSet{n};
    string nStr = to_string(n);
    if (nStr.length() == 1) nStr = '0' + nStr;
    for (int i = 0; i < nStr.size(); ++i) {
      for (int j = i + 1; j < nStr.size(); ++j) {
        swap(nStr[i], nStr[j]);
        tempSet.insert(stoi(nStr));
        swap(nStr[i], nStr[j]);
      }
    }
    for (int v : tempSet) {
      if (seen.contains(v)) count += seen[v];
    }
    seen[n]++;
  }
  return count;
}
};