class Solution {
public:
    int maximumPopulation(vector<vector<int>>& logs) {
// difference array technique more efficient here. But Line Sweep more general.
        int diff[101]= {0};
        int n= logs.size();

        for(int i= 0; i< n; i++){
            int start= logs[i][0]- 1950;
            int end= logs[i][1]- 1950- 1;
            diff[start]++;
            diff[end+ 1]--;
        }

        int mxPop= 0;
        int year= 0;
        int cur= 0;

        for(int i= 0; i< 101; i++){
            cur+= diff[i];
            if(cur> mxPop){
                year= i+ 1950;
                mxPop= cur;
            }
        }

        return year;
    }
};