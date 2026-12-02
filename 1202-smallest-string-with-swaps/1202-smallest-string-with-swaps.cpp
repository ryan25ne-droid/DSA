// Initially I wrote
// DSU(int n): n(n), rank.resize(n, 1), parent.size(n, 0){
    //     for(int i= 0; i< n; i++){
    //         parent[i]= i;
    //     }
    // }
// resize() cannot be used in initializer lists

class DSU{
    int n;
    vector<int> rank;
    vector<int> parent;
public:
    DSU(int n): n(n), rank(n, 1), parent(n, 0){
        for(int i= 0; i< n; i++){
            parent[i]= i;
        }
    }

    int findPar(int x){
        if(x== parent[x]){
            return x;
        }
        return parent[x]= findPar(parent[x]);
    }

    void union_rank(int a, int b){
        int par_a= findPar(a);
        int par_b= findPar(b);

        if(par_a== par_b){
            return;
        }

        if(rank[par_a]> rank[par_b]){
            parent[par_b]= par_a;
        }
        else if(rank[par_b]> rank[par_a]){
            parent[par_a]= par_b;
        }
        else if(rank[par_a]== rank[par_b]){
            parent[par_b]= par_a;
            rank[par_a]++;
        }
        return;
    }
};

class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs){
        int n= s.size();
        DSU dsu(n);

        for(int i= 0; i< pairs.size(); i++){
            int u= pairs[i][0];
            int v= pairs[i][1];

            dsu.union_rank(u, v);
        }    

// all connected components can be arranged in any order among themselves
// iske aage wala part nhi aata tha

// make connected components by grouping the parents with their children
        unordered_map<int, vector<int>> mpp;
        for(int i= 0; i<n; i++){
            int par= dsu.findPar(i);
            mpp[par].push_back(i);
        }

        for(auto& p: mpp){
            sort(p.second.begin(), p.second.end());

            vector<char> letters;

            for(int i= 0; i<p.second.size(); i++){
                letters.push_back(s[p.second[i]]);
            }

            sort(letters.begin(), letters.end());   // this sorts letters in ascending order

            for(int i= 0; i< p.second.size(); i++){
                s[p.second[i]]= letters[i];
            }
        }

        return s;
    }
};