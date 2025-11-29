#include <bits/stdc++.h>
using namespace std;
typedef long long ll ;

// using two pointer 
bool isSubsequence(string s, string t) {
        int index = 0;
        for(int i = 0; i < t.size();i++){
            if(s[index] == t[i])index++;
        }
        return (index == s.size());
}


// using dp 

// if lcs length == length of A then yes else no 