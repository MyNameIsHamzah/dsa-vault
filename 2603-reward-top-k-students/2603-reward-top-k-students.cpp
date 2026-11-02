class Solution {
public:
    vector<int> topStudents(vector<string>& positive_feedback, vector<string>& negative_feedback, vector<string>& report, vector<int>& student_id, int k) {
        vector<int> res;
        unordered_set<string> pos(positive_feedback.begin(), positive_feedback.end());
        unordered_set<string> neg(negative_feedback.begin(), negative_feedback.end());
        vector<int> idx(student_id.size());
        iota(idx.begin(),idx.end(),0);
        sort(idx.begin(),idx.end(), [&report, &student_id, &neg, &pos](const int& a, const int& b){
            int pointsA = 0; int pointsB = 0;
            string wordA;
            string wordB;

            stringstream aSS(report[a]);
            stringstream bSS(report[b]);
            
            while (aSS >> wordA){
                if(neg.contains(wordA)) pointsA--;
                if (pos.contains(wordA)) pointsA+=3;            
            }
                       
            while (bSS >> wordB){
                if(neg.contains(wordB)) pointsB--;
                if (pos.contains(wordB)) pointsB+=3;            
            }
            if (pointsA != pointsB) return pointsA > pointsB;
            return student_id[a] < student_id[b];
        });

        for (int n : idx){
            res.push_back(student_id[n]);
            if (res.size() == k) break;
        }
        return res;
    }
};