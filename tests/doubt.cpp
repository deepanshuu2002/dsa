#include <bits/stdc++.h>
using namespace std;
typedef long long ll ;

void solve(int i, int n,string curr,string &s, vector<string>&v){
  if(i == n) {
    // v.push_back(curr);
    if(curr != "")cout<<"-"<<curr<<"-"<<endl;
    return;
  }

  solve(i+1,n,curr+s[i],s,v);
  solve(i+1,n,curr,s,v);


}

int main(){
  int t = 1;
  // cin >> t;
  while(t--){
    string s = "abc";
    s = "ab";
    vector<string>v;
    int n = 3;
    solve(0, n, "",s, v);
    // for(auto val : v)cout<<val<<" ";
  }
  
}