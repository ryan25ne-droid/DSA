class Solution {
public:
    int minDeletion(string s, int k){
        int n= s.size();
        if(n<= k){
            return 0;
        }        
        unordered_map<char, int> mpp;   // maps freq of every char
        for(int i= 0; i< n; i++){
            mpp[s[i]]++;
        }
        if(mpp.size()<= k){
            return 0;
        }

        int ans= 0;
        vector<pair<char, int>> vec;
        for(auto& p: mpp){
            vec.push_back(p);
        }

        sort(vec.begin(), vec.end(), [](const pair<int, int>& a, const pair<int, int>& b){
            return a.second> b.second;
        });
// sorted vec in descending order

        while(vec.size()> k){
            auto [ch, freq]= vec.back();
            vec.pop_back();
            ans+= freq;
        }

        return ans;
    }
};