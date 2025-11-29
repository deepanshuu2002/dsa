#include <bits/stdc++.h>
using namespace std;
int m = 1e9+7;
   void bitManipulation(int num, int i) {
        // your code here
        if((num&(1<<i-1)) != 0){
            cout<<1<<" ";
        }else{
            cout<<0<<" ";
        }
        
        if((num&(1<<i-1)) == 0){
            num = num^(1<<i-1);
        }
        cout<<num<<" ";
          num = num^(1<<i-1);
          cout<<num<<" ";
    }
void print(int a){
    
    for(int i = 10; i >=0; i--){
        cout<<(1&(a>>i));
        // cout<<" "<<32-i<<" ";
    }
    cout<<endl;
}


long long binMulti(long long a, long long b,long long m){
    long long ans = 0;
    while(b){
        if(b&1){
            ans = (ans + a)%m;
        }
        a = (a + a) % m;
        b>>=1;
    }
    return ans;
}
long long larBinExpo(long long a, long long b,long long m){
    long long ans = 1;
    while(b){
        if(b&1){
            ans = binMulti(ans,a,m);
        }
        a = binMulti(a,a,m);
        b>>=1;
    }
    return ans;
}
const int N = 1e1+50;
vector<bool>isPrime(N,1);
vector<int>highPrime(N,1);
vector<int>lowPrime(N,0);


int main() {
unordered_map<int,int>primeFactn;
    isPrime[0] = isPrime[1] = false;
    for(int i = 2; i < N; i++){  

        if(isPrime[i] == true){

            lowPrime[i] = highPrime[i] = i;

            for(int j = 2*i; j < N; j+=i){
                isPrime[j] = false;
                highPrime[j] = i;
                if(lowPrime[j] == 0){
                    lowPrime[j] = i;
                }
              
            }
            
        }
    }

    // to count no. of divisors and sum of divisors and store divisors
    vector<int>sum(N);
    vector<int>divisors[N];
    for(int i = 2; i < N; i++){
        for(int j = i; j < N; j += i){
            divisors[j].push_back(i);
            divisors[j].size(); // no. of divisors of j
            sum[j] += i;  // sum of divisors
        }
    }

    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;    
        int temp = n;
        
            while(temp>1){
                int x = highPrime[temp];
                primeFactn[x]++;
                temp/=x;
            }
        
        // cout<<isPrime[n]<<endl;
        // cout<<highPrime[n]<<endl;
        // cout<<lowPrime[n]<<endl;

        // for(auto i : primeFactn){
        //     cout<<i.first<<" "<<i.second<<endl;
        // }
cout<<"divisors"<<endl;
int k = 0;
        for(auto div : divisors){
            cout<<k++<<" ";
            for(auto p : div){
                cout<<p<<" ";
            }
            cout<<endl;
        }

        // for(int i = 0 ; i < divisors[n].size();i++){
        //     cout<<divisors[n][i]<<" ";
        // }
        // cout<<endl;
    }
}