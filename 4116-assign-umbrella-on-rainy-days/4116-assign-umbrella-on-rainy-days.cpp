class Solution {
public:
    vector<string> assignUmbrella(vector<int>& rain){
        int n= rain.size();
        vector<string> ans(n);
        int c1= 0;  //Alice
        int c2= 0;  //Bob

        for(int i= 0; i< n- 1; i++){
            bool Alice= false;
            bool Bob= false;

            if(rain[i]== 1){
                Bob= true;
                if(rain[i+ 1]== 1){
                    Alice= true;
                }
            }

            if(!Alice && !Bob){
                ans[i]= "None";
            }
            else if(Alice && !Bob){
                ans[i]= "Alice";
                c1++;
            }
            else if(!Alice && Bob){
                ans[i]= "Bob";
                c2++;
            }
            else{
                if(c1<= c2){
                    ans[i]= "Alice";
                    c1++;
                }
                else{
                    ans[i]= "Bob";
                    c2++;
                }
            }
        } 

        if(rain[n- 1]== 1){
            ans[n- 1]= "Bob";
            c2++;
        }
        else{
            ans[n- 1]= "None";
        }

        return ans;      
    }
};