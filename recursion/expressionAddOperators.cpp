#include <bits/stdc++.h>
using namespace std;
typedef long long ll ;

class Solution {
public:

    void solve(int index, int & target, long long curr_value, long long prev_value, string expression, string &num, vector<string>&ans){

        if(index == num.size()){
            if(curr_value == target){
                ans.push_back(expression);
            }
        }

        string rightOperandPath;
        long long rightOperand = 0;
        for(int i = index; i < num.size(); i++){
            
            if(index != i && num[index] == '0')return;

            rightOperandPath += num[i];
            rightOperand = rightOperand * 10 + num[i] - '0';

            if(index == 0){
                solve(i+1, target, curr_value + rightOperand, rightOperand, rightOperandPath, num, ans);
            }
            else{
                solve(i+1, target, curr_value + rightOperand, rightOperand, expression + '+' + rightOperandPath, num, ans);
                solve(i+1, target, curr_value - rightOperand, -rightOperand, expression + '-' + rightOperandPath, num, ans);
                solve(i+1, target, curr_value - prev_value + prev_value*rightOperand , prev_value*rightOperand, expression + '*' + rightOperandPath, num, ans);
            }
        }

    }

    vector<string> addOperators(string num, int target) {
        vector<string>ans;
        solve(0,target,0,0,"",num,ans);
        return ans;
    }
};