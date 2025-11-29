#include <bits/stdc++.h>
using namespace std;
typedef long long ll ;


int main(){
  int t = 1;
  cin >> t;
  while(t--){
    int a,b;
    cin >> a >> b;
    vector<int> ans;
    if(a == b)ans.push_back(0);
    else {
      int ct = 100;
      int x = 0;
     while(ct--){
      for (int i = 0; i <= 31; i++) {
        int bitA = (a >> i) & 1;
        int bitB = (b >> i) & 1;

        if (bitA == 0 && bitB == 0) {
          x = x & ~(1 << i);
        }
        else if (bitA == 1 && bitB == 0) {
          int temp = x;
          x = x | (1 << i);
          if(x>a){
            x = temp;
            break;
          }
        } else if (bitA == 0 && bitB == 1) {
          int temp = x;
          x = x | (1 << i);
          if(x>a){
            x = temp;
            break;
          }
        } else if (bitA == 1 && bitB == 1) {
            x = x & ~(1 << i);
        }
        
      }
      a=a ^ x;
      ans.push_back(x);
      if(a==b){
        break;
      }
     }
     
    }
    if(a!=b){
      cout<<-1<<endl;
     }
     else
    for(auto x: ans){
      cout<<x<<" ";
     }
      cout<<endl;

  }
  
}