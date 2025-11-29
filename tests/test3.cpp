// #include <bits/stdc++.h>
// using namespace std;
// typedef long long ll ;


// int main(){
//     int t = 1;
//     cin >> t;
//     while(t--){
        
//         int n;
//         cin >> n;
//         vector<int> v(n);
//         int o = 0;
//         int e = 0;
//         for(int i = 0; i < n; i++){
//             cin >> v[i];
//             if(v[i]%2 == 0)e++;
//             else o++;
//         }
//         if(e==0 || o==0){
//             for(int i = 0; i < n; i++){
//                 cout<<v[i]<<" ";
//             }
//             cout<<endl;
//         }
//         else {
//             sort(v.begin(),v.end());
//             for(int i = 0; i < n; i++){
//                 cout<<v[i]<<" ";
//             }
//             cout<<endl;
//         }

        
//     }
    
// }
#include <bits/stdc++.h>
using namespace std;
#define int long long

int g(int a,int b){while(b){int t=a%b;a=b;b=t;}return a;}

signed main(){
ios::sync_with_stdio(false);
cin.tie(0);

int t;cin>>t;
while(t--){
    int n;
    cin >>n;
int z=0;
for(int i=0;i<n;i++){
int a; cin>> a;
z= (z== 0?a: g(z,a));
}

if(z==1){
    cout<<2<<"\n";continue;}

int dee=  -1;
for(int x= 2;x<=100000;x++  ){
if(g(z,x)  ==1){dee=x; 
    break;}
}
cout<<dee<<"\n";
}
}
