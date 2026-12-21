class Solution {
public:
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        for(int i= 0; i< group.size(); i++){
            if(group[i]== -1){
                group[i]= m;
                m++;
            }
        }

        vector<vector<int>> grp(m);

        for(int i= 0; i< group.size(); i++){
            grp[group[i]].push_back(i);
        }

        vector<int> indeg(m, 0);   //this is the dependencies for the grp
        vector<vector<int>> adj(m);

        for(int i= 0; i< beforeItems.size(); i++){
            for(int v: beforeItems[i]){
                if(group[i]!= group[v]){
// if the elements belong to a grp, handle them later separately
                    indeg[group[i]]++;
                    adj[group[v]].push_back(group[i]);
                }
            }                        
        }

        vector<int> sortGrp;

        queue<int> q;
        for(int i= 0; i< m; i++){
            if(indeg[i]== 0){
                q.push(i);
            }
        }

        while(!q.empty()){
            int u= q.front();
            sortGrp.push_back(u);
            q.pop();

            for(int v: adj[u]){
                indeg[v]--;
                if(indeg[v]== 0){
                    q.push(v);
                }
            }
        }

        if(sortGrp.size()!= m){
            return {};   // cause that means all elements not processed by Kahn's. there is a cycle. There isn't a valid order 
        }
// now that we know the grp order, we go element by element. if elements are in different grps, they will be handled by grp order. If they are in same, we handle them now

        vector<int> ans;
        vector<int> IN(n, 0);
        vector<vector<int>> adj2(n);

        for(int i= 0; i< beforeItems.size(); i++){
            for(int v: beforeItems[i]){
                if(group[i]== group[v]){
                    IN[i]++;
                    adj2[v].push_back(i);
                }
            }                        
        }

        for(int i= 0; i< m; i++){
            int group= sortGrp[i];
            queue<int> q;
            for(int u: grp[group]){
                if(IN[u]== 0){
                    q.push(u);
                }
            }
            while(!q.empty()){
                int u= q.front();
                ans.push_back(u);
                q.pop();

                for(int v: adj2[u]){
                    IN[v]--;
                    if(IN[v]== 0){
                        q.push(v);
                    }
                }
            }
        }

        if(ans.size()!= n){
            return {};
        }

        return ans;
    }
};

// Consider the 2 conditions given in Q together, we see that if all elements in a grp are adjacent, and element A is before B then, if these 2 elements are in a different grp, then entire grp of A has to come before B. If they are in same grp, then just sort them in that way inside the grp.

// 1st Intuition- I thought

// 1) Sort all the groups using Kahn's algorithm.
// 2) Sort the elements within each group.
// 3) If an element doesn't belong to any group and has no dependencies, just put it directly into ans.

// eg where it fails
// n = 3, m = 1; group = {0, -1, -1}; beforeItems = {{}, {0}, {}};
// here my code doesn;t process 1. so ans= [2, 0] and then I get wrong ans

// instead the m++ appraoch works by treating each ungrouped element as a separate grp