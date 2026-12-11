class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n= s.size();
        int m= t.size();
        int i= 0, j= 0, i0= 0, i1= 0;
// i1 tracks farthest position we can reach after one replacement. 

        while(i0< n && j< m){
            if(s[i1]== t[j]){
                i1++;
            }
            else{
                i1= max(i1, i0+ 1);
            }
            
            if(s[i0]== t[j]){
                i0++;
            }
            j++;
        }

        return i1== n || i0== n;       
    }
};