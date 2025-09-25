#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
 
const int N=505;
 
ll dis[N][N];
 
 
int main(){
 
    int n,m,q;
    cin>>n>>m>>q;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++) dis[i][j]=1e18;
    }
    for(int i=0;i<m;i++){
        int a,b,c;
        cin>>a>>b>>c;
        if(dis[a][b]>c){
        dis[a][b]=c;
        dis[b][a]=c;}
    }
    for(int i=1;i<=n;i++) dis[i][i]=0;
 
 
 
    for(int via=1;via<=n;via++){
        for(int i=1;i<=n;i++){
            for(int j=1;j<=n;j++){
                if(dis[i][via]!=1e18 && dis[via][j]!=1e18)
                    dis[i][j]=min(dis[i][j],dis[i][via]+dis[via][j]);
            }
        }
    }
    
   
    for(int i=0;i<q;i++){
        int a,b;
        cin>>a>>b;
        cout<<(dis[a][b]==1e18? -1: dis[a][b])<<endl;
    }
 
  return 0;
}
