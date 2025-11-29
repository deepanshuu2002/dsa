
#include<bits/stdc++.h>
using namespace std;

int ct=0;
void solve(vector<int> &freq, string &s, int n)
{
    if(n==0)
    {
        cout<<s<<endl;          
        ct++;
        return;
    }
    for(int i=0; i<26; i++)
    {
        if(freq[i]>0)
        {
            freq[i]--;
            s.push_back(char('a'+i));
            solve(freq,s,n-1);
            freq[i]++;
            s.pop_back();
        }
    } 
}

int main() 
{
    string s; cin>>s;
    int n = s.size();
    vector<int>a(26,0);
    for(int i=0;i<n;i++)
    {
        a[s[i]-'a']++;
    }
    string ans = "";
    solve(a,ans,n);
    cout<<ct<<endl;
}