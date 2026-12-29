# define ll long long
class Solution {
public:
    unordered_map<string, int> mpp;
    int count_bits(ll x){
        int cnt= 0;
        while(x> 0){
            x= x & (x- 1);
            cnt++;
        }

        return cnt;
    }

    ll helper(int i, vector<vector<string>>& people, vector<int> &skill, int S, int n, int m, vector<vector<ll>> &dp){
// check whether all skills are included
        if(S== (1<< m)- 1){
            return 0;
        }

        else if(i== n){
            return -1;
        }

        if(dp[i][S]!= -2){
            return dp[i][S];
        }

// include current person
        ll mask1= helper(i+ 1, people, skill, S| skill[i], n, m, dp);
        if(mask1!= -1){
            mask1= mask1 | (1ll<< i);
        }
// exclude
        ll mask2= helper(i+ 1, people, skill, S, n, m, dp);

        if(mask1== -1){
            return dp[i][S]= mask2;
        }

        if(mask2== -1){
            return dp[i][S]= mask1;
        }

        return dp[i][S]= count_bits(mask1)< count_bits(mask2) ? mask1: mask2;
    }

    vector<int> smallestSufficientTeam(vector<string>& req_skills, vector<vector<string>>& people){
        int n= people.size();
        int m= req_skills.size();
        int S= 0;    // mask for skills
        ll P= 0;    // mask for people

        for(int i= 0; i< req_skills.size(); i++){
            mpp[req_skills[i]]= i;            
        }

        vector<int> skill(n);   // representing skills as bitmasks

        for(int i= 0; i< n; i++){
            int s= 0;
            for(int j= 0; j< people[i].size(); j++){
                s= s | (1<< mpp[people[i][j]]);
            }
            
            skill[i]= s;
        }

        vector<vector<ll>> dp(n+ 1, vector<ll>((1<< m), -2));

        ll team= helper(0, people,skill, S, n, m, dp);

        vector<int> ans;

        for(int i= 0; i< people.size(); i++){
            if(team & (1ll<< i)){
                ans.push_back(i);
            }
        }

        return ans;        
    }
};

// in my first version (which gave TLE) I used helper to return mask of selected people. but in memoisation we have to remove that. also we used -2 to mean a state hasn't been yet computed, and -1 to mean that a state has been computed but no valid team exists