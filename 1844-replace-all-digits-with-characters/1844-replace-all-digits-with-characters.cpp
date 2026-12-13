class Solution {
public:
    string replaceDigits(string s){
        for(int i= 1; i< s.size(); i+= 2){
            char letter= s[i- 1];
            int no= s[i]- '0';
            letter= letter+ no;
            s[i]= letter;
        }   
        return s;     
    }
};