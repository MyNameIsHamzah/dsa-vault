class Solution {
public:
    int minLights(vector<int>& lights) {
        vector<vector<int>> intervals;
        // vector<int> test {0,0,1,0,0,0,1,0,0,1,0,0};
        // lights = move(test);
                int totalLights = lights.size();

        for (int i = 0; i < totalLights; ++i){
            if (lights[i] > 0){
                int currentLight = lights[i];
                int minBound = max(0, i - currentLight);
                int maxBound = min(totalLights-1, i + currentLight);
                if (intervals.size() > 0){
                    auto& lastInterval = intervals[intervals.size()-1];
                    if(lastInterval[1] < minBound){
                        intervals.push_back({minBound,maxBound});
                    }
                    else{
                        vector<int> p(2);
                        for (int x = intervals.size()-1; x >=0; --x){
                           auto currInterval = intervals[x];
                            if(minBound >= currInterval[0] && minBound <= currInterval[1] || maxBound >= currInterval[0] && minBound <= currInterval[1]){
                                p[0] = min(minBound,currInterval[0]);
                                p[1] = max(maxBound,currInterval[1]);
                                intervals.pop_back();
                            }
                            else break;
                        }
                        intervals.push_back(p);
                   
                    }
                }
                else{
                    intervals.push_back({minBound,maxBound});
                }
            }
        }
        int res = 0;
        // cout << intervals.size() << "\n";
        // for (auto& v : intervals){
        //     cout << "intervals: " <<v[0] << " " << v[1] << "\n";
        // }
        vector<int> dark;
        if(intervals.size() > 0){
            if(intervals[0][0] > 0){
                dark.push_back(intervals[0][0]);
            }
            for (int i = 0; i < intervals.size()-1; i++){
             dark.push_back((intervals[i+1][0] - intervals[i][1]) - 1);
            }
            if(intervals[intervals.size()-1][1] < totalLights){
                dark.push_back(totalLights - intervals[intervals.size()-1][1] -1);
            }
        }
        else dark.push_back(totalLights);


        for (int v : dark){
            cout << v << " ";
            for (int i = 0; i < v; ++i){
                if(i + 1 < v){
                    res++;
                    --v;
                    --v;
                    continue;
                }
                    res++;
                    v--;
            }
        }
 
        // cout << res;
        return res;
    }
};