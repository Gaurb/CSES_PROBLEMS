#include<bits/stdc++.h>
using namespace std;



class Solution {

    void dfs(int u,int v,vector<int>&freq,vector<int>&vis,vector<vector<pair<int,int>>>&adj){
        if(u==v) return ;
        vis[u]=1;
        for(auto x: adj[u]){

            if(!vis[x.first]){
                freq[x.second]++;
                dfs(x.first,v,freq,vis,adj);
                freq[x.second]--;
            }
        }
    }
public:
    vector<int> minOperationsQueries(int n, vector<vector<int>>& edges, vector<vector<int>>& queries) {
        vector<vector<pair<int,int>>>adjList(n);
        vector<int>ans;

        for(auto x: edges){
            int u= x[0];
            int v= x[1];
            int w= x[2];

            adjList[u].push_back({v,w});
            adjList[v].push_back({u,w});
        }

        for(auto x: queries){
            vector<int>freq(24,0);
            vector<int>vis(n,0);
            dfs(x[0],x[1],freq,vis,adjList);

            sort(freq.begin(),freq.end());
       
            int val=0;
            int i=22;
            while(i>=0 and freq[i]>0){
                val+=freq[i--];
            }
            ans.push_back(val);
        }

        return ans;
    }
};

int main(){

    int n=8,m;
    // vector<vector<int>>edges,queries;
    // cin>>n;
    // int o;
    // cin>>o;
    // for(int i=0;i<o;i++){
    //     int a,b,c;
    //     cin>>a>>b>>c;
    //     edges.push_back({a,b,c});
    // }

    // cin>>m;
    // for(int i=0;i<m;i++){
    //     int a,b;
    //     cin>>a>>b;
    //     queries.push_back({a,b});
    // }

    vector<vector<int>> edges = {
    {1, 2, 6},
    {1, 3, 4},
    {2, 4, 6},
    {2, 5, 3},
    {3, 6, 6},
    {3, 0, 8},
    {7, 0, 2}
};

vector<vector<int>> queries = {
    {4, 6},
    {0, 4},
    {6, 5},
    {7, 4}
};

    Solution s;
    auto x=s.minOperationsQueries(n,edges,queries);

    for(int y: x) cout<<y<<" ";
    cout<<endl;

    return 0;
}