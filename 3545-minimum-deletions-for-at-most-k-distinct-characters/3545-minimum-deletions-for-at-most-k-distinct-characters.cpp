class Solution {
public:
    int minDeletion(string s, int k){
        int n= s.size();
        if(n<= k){
            return 0;
        }    

        vector<int> freq(26, 0);   // maps freq of every char with char (0-> a, 1-. b)

        for(char c: s){
            freq[c- 'a']++;
        }

        sort(freq.begin(), freq.end());
        int distinct= 0;

        for(int i= 0; i< 26; i++){
            if(freq[i]!= 0){
                distinct++;
            }
        }

        if(distinct<= k){
            return 0;
        }

        int ptr= 26- distinct;
        int ans= 0;

        while(distinct> k){
            ans+= freq[ptr];
            distinct--; 
            ptr++;
        }        

        return ans;
    }
};