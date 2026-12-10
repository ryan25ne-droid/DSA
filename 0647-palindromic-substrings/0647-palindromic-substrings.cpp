class Solution {
public:
    int countSubstrings(string s) {
        int n= s.size();
        int ans= 0;
// find all substrings around a particular centre. then add to ans

        for(int i= 0; i< n; i++){  //odd palindrome wala case
            int substr= 0;
            int l= i;
            int r= i;

            while(l>= 0 && r< n && s[l]== s[r]){
                l--;
                r++;
                substr++;
            }
            ans+= substr;

            substr= 0;
            l= i;
            r= i+ 1;

            while(l>= 0 && r< n&& s[l]== s[r]){
                l--;
                r++;
                substr++;
            }
            ans+= substr;
        }

        return ans;
    }
};

// substrings mai expand around the centre generally works