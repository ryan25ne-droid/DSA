class Solution {
public:
    int maximumPopulation(vector<vector<int>>& logs) {
// difference array technique more efficient here. But Line Sweep more general
        vector<pair<int, int>> events;

        for(int i= 0; i< logs.size(); i++){
            events.push_back({logs[i][0], 1});
            events.push_back({logs[i][1], -1});
        }

        sort(events.begin(), events.end());

        int mxPop= 0;
        int year= 0;
        int cur= 0;

        for(int i= 0; i< events.size(); i++){
            cur+= events[i].second;
            if(cur> mxPop){
                mxPop= cur;
                year= events[i].first;
            }
        }

        return year;
    }
};