class Solution {
public:
    int minLights(vector<int>& lights) {
        vector<pair<int,int>> intervals;
        int totalLights = lights.size();

        for (int i = 0; i < totalLights; ++i){
            if (lights[i] > 0){
                int currentLight = lights[i];
                int minBound = max(0, i - currentLight);
                int maxBound = min(totalLights-1, i + currentLight);
                if (intervals.size() > 0){
                    auto& lastInterval = intervals[intervals.size()-1];
                    if(lastInterval.second < minBound){
                        intervals.push_back({minBound,maxBound});
                    }
                    else{
                        pair<int,int> p;
                        for (int x = intervals.size()-1; x >=0; --x){
                           auto currInterval = intervals[x];
                            if(minBound >= currInterval.first && minBound <= currInterval.second || maxBound >= currInterval.first && minBound <= currInterval.second){
                                p.first = min(minBound,currInterval.first);
                                p.second = max(maxBound,currInterval.second);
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
        vector<int> dark;
        if(intervals.size() > 0){
            if(intervals[0].first > 0){
                dark.push_back(intervals[0].first);
            }
            for (int i = 0; i < intervals.size()-1; i++){
             dark.push_back((intervals[i+1].first - intervals[i].second) - 1);
            }
            if(intervals[intervals.size()-1].second < totalLights){
                dark.push_back(totalLights - intervals[intervals.size()-1].second -1);
            }
        }
        else dark.push_back(totalLights);

        for (int v : dark){
            for (int i = 0; i < v; ++i){
                if(i + 1 < v){
                    res++;
                    v-=2;
                    continue;
                }
                    res++;
                    v--;
            }
        }
         return res;
    }
};