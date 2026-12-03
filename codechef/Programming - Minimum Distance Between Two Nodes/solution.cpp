#include <bits/stdc++.h>
using namespace std;

int main() {
    // your code goes here
    int n,m,u,v,i;
    cin>>n>>m;
    vector<vector<int>>adjL(n+1);
    
    for(i=0;i<m;i++){
        cin>>u>>v;
        adjL[u].push_back(v);
        adjL[v].push_back(u);
    }
    int x,y;
    cin>>x>>y;
    
    queue<int>q;
    vector<int>dist(n+1,-1);
    q.push(x);
    dist[x]=1;
    
    while(!q.empty()){
        int node=q.front();
        q.pop();
        
        for(i=0;i<adjL[node].size();i++){
            int next=adjL[node][i];
            if(dist[next]==-1){
                dist[next]=dist[node]+1;
                q.push(next);
            }
        }
    }
    cout<<dist[y]-1<<endl;

}