#include <bits/stdc++.h>
using namespace std;
typedef long long ll ;


int main(){
  int t = 1;
  // cin >> t;
  while(t--){
    int n,k;
    cin >> n>>k;
    vector<int> v(n+1);

    for(int i = 1; i <= n; i++){
      cin >> v[i];
    }

    map<int,int>m;
    bool flag = 0;

    for(int i = 1; i <= n; i++){
      if(m.find(k - v[i])!=m.end()){
        cout<<m[k-v[i]]<<" "<<i<<endl;
        flag = 1;
        break;
      }
      else m[v[i]] = i;
    }

    if(!flag)cout<<"IMPOSSIBLE"<<endl;


  }
  
}