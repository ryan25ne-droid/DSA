class Solution {
public:
    int secondHighest(string s) {
        int n= s.size();
        int largest= -1;
        int ans= -1;
        
        for(int i= 0; i< n; i++){
            int ch= s[i]- '0';
            if(ch< 10 && ch>= 0){
                if(ch> largest){
                    ans= largest;
                    largest= ch;
                }
                else if(ch> ans && ch< largest){   // if ch== largest, possibility of suplicate ans and ch
                    ans= ch;
                }
            }
        }

        return ans;        
    }
};