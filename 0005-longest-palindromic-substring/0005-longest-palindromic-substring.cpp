class Solution {
public:
    string longestPalindrome(string s){
        int n= s.size();
        string rev= s;
        reverse(rev.begin(), rev.end());
        if (s== rev){
            return s;
        }
        
// expand around centre works best. O(1) space. We just store the best string found so far

        string ans= "";
    
        for(int i= 0; i< n; i++){  //odd palindrome
            int l= i;
            int r= i;
            while(l>= 0 && r< n && s[l]== s[r]){
                l--;
                r++;
            }
            l++;
            r--;

            if(ans.length() < r- l+ 1){
                ans= s.substr(l, r- l+ 1);
            } 
        }

        for(int i= 0; i< n-1; i++){  //even palindrome
            int l= i;
            int r= i+ 1;

            while(l>= 0 && r< n && s[l]== s[r]){
                l--;
                r++;
            }
            l++;
            r--;

            if(ans.length()< r- l+ 1){
                ans= s.substr(l, r- l+ 1);
            }
        }

        return ans;                
    }
};