class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs){
        bool on[101]= {false};
        vector<int> ans;

        for(int i= 0; i< bulbs.size(); i++){
            int ele= bulbs[i];
            if(!on[ele]){
                on[ele]= true;
            }
            else{
                on[ele]= false;
            }
        }

        for(int i= 1; i< 101; i++){
            if(on[i]){
                ans.push_back(i);
            }
        }

        return ans;        
    }
};