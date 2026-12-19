class Solution {
public:
    bool isPrefixString(string s, vector<string>& words){
        int n= s.size();
        int i= 0;   //i on string s
        int j= 0;  //j on words    

        for(int k= 0; k< words.size(); k++){
            j= 0;
            while(j< words[k].size()){
                if(i== n || s[i]!= words[k][j]){
                    return false;
                }
                i++;
                j++;
            }
            if(i== n){
                return true;
            }
        } 
// once we exit the for loop, it is guranteed that words is exhausted. but is s exhausted?  

        return false;
    }
};