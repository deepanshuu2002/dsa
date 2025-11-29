#include <bits/stdc++.h>
using namespace std;
typedef long long ll ;


int main(){
    vector<int> arrivalTime = {1,6,7,20,21};
    vector<int> burstTime = {4,5,11,5,14};
    vector<int> finishTime(arrivalTime.size(),0);
    vector<vector<char>> timeline(50,vector<char>(arrivalTime.size(),'0'));

  // int t = 1;
  // cin >> t;
   int time = arrivalTime[0];
    for (int i = 0; i < arrivalTime.size(); i++)
    {

        time = max(time,arrivalTime[i]);
        int processIndex = i;
        int arrivaltime = arrivalTime[i];
        int serviceTime = burstTime[i];

        finishTime[processIndex] = (time + serviceTime);
        // turnAroundTime[processIndex] = (finishTime[processIndex] - arrivalTime);
        // normTurn[processIndex] = (turnAroundTime[processIndex] * 1.0 / serviceTime);

        for (int j = time; j < finishTime[processIndex]; j++)
            timeline[j][processIndex] = '*';
        for (int j = arrivaltime; j < time; j++)
            timeline[j][processIndex] = '.';
        time += serviceTime;
  }
  
  for(auto i : finishTime)cout<<i<<" ";
  cout<<endl;

  cout<<"timeline chart"<<endl;
  for(int i = 0; i < timeline.size(); i++){
    for(int j = 0; j < arrivalTime.size(); j++){
      cout<<timeline[i][j]<<" ";
    }
    cout<<endl;
  }

}



5 11 22 27 41 
timeline chart
0 0 0 0 0 
* 0 0 0 0 
* 0 0 0 0 
* 0 0 0 0 
* 0 0 0 0 
0 0 0 0 0 
0 * 0 0 0 
0 * . 0 0 
0 * . 0 0 
0 * . 0 0 
0 * . 0 0 
0 0 * 0 0 
0 0 * 0 0 
0 0 * 0 0 
0 0 * 0 0 
0 0 * 0 0 
0 0 * 0 0 
0 0 * 0 0 
0 0 * 0 0 
0 0 * 0 0 
0 0 * . 0 
0 0 * . . 
0 0 0 * . 
0 0 0 * . 
0 0 0 * . 
0 0 0 * . 
0 0 0 * . 
0 0 0 0 * 
0 0 0 0 * 
0 0 0 0 * 
0 0 0 0 * 
0 0 0 0 * 
0 0 0 0 * 
0 0 0 0 * 
0 0 0 0 * 
0 0 0 0 * 
0 0 0 0 * 
0 0 0 0 * 
0 0 0 0 * 
0 0 0 0 * 
0 0 0 0 * 
0 0 0 0 0 
0 0 0 0 0 
0 0 0 0 0 
0 0 0 0 0 
0 0 0 0 0 
0 0 0 0 0 
0 0 0 0 0 
0 0 0 0 0 
0 0 0 0 0 
