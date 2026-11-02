class Solution {
public:
    vector<int> topStudents(vector<string>& positive_feedback, vector<string>& negative_feedback, vector<string>& report, vector<int>& student_id, int k) {
        vector<int> res;
        unordered_set<string> pos(positive_feedback.begin(), positive_feedback.end());
        unordered_set<string> neg(negative_feedback.begin(), negative_feedback.end());
        vector<int> idx(student_id.size());
        iota(idx.begin(),idx.end(),0);

        vector<int> points;
        for (string& sentence : report){
            int count = 0;
            string word;
            stringstream ss (sentence);
            while (ss >> word){
                if (neg.contains(word)) count--;
                if (pos.contains(word)) count+=3;
            }
            points.push_back(count);
        }
        sort(idx.begin(),idx.end(), [&points, &student_id](const int& a, const int& b){
            if (points[a]!= points[b]) return points[a] > points[b];
            return student_id[a] < student_id[b];
        });

        for (int n : idx){
            res.push_back(student_id[n]);
            if (res.size() == k) break;
        }
        return res;
    }
};