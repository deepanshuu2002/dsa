#include <bits/stdc++.h>
using namespace std;
typedef long long ll ;

class Solution {
public:

    vector<int> previousSmallerElement(vector<int> &heights) {
        int n = heights.size();
        vector<int> result(n, -1);
        stack<int> st;  // Stores element values instead of indices
        
        for (int i = 0; i < n; i++) {
            while (!st.empty() && heights[st.top()] >= heights[i]) {
                st.pop();
            }
            
            if (!st.empty()) {
                result[i] = st.top();
            }
            
            st.push(i);
        }
        
        return result;
    }

    vector<int> nextSmallerElement(vector<int> &heights)
    {
        int n = heights.size();
        vector<int> result(n, n);
        stack<int> st;
        
        for (int i = n-1; i >= 0; i--) {
            // Pop elements larger than current
            while (!st.empty() && heights[st.top()] >= heights[i]) {
                st.pop();
            }
            
            if (!st.empty()) {
                result[i] = st.top();
            }
            
            st.push(i);
        }
        
        return result;

    }
    
    int largestRectangleArea(vector<int>& heights) {
        int ans = 0;
        vector<int>pse = previousSmallerElement(heights);
        vector<int>nse = nextSmallerElement(heights);
        for(int i = 0; i < heights.size(); i++){
            ans = max(ans, (nse[i]-pse[i]-1)*heights[i]);
        }
        return ans;
    }

    int maximalRectangle(vector<vector<char>>& matrix) {
        int ans = 0;
        vector<int>heights(matrix[0].size());
        for(int i = 0; i < matrix.size(); i++){
            for(int j = 0; j < matrix[0].size(); j++){
                if(matrix[i][j] == '1')heights[j] += 1;
                else heights[j] = 0;
            }
            ans = max(ans, largestRectangleArea(heights));
        }
        return ans;
    }
    
};

class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int l = 0;
        int r = 0;
        int n = nums.size();
        int ans = -1;
        while(r<n){
            if(k>0 && nums[r] == 0){
                k--;
            }
            else if(nums[r]==0){
                k--;
                while(k<0){
                    if(nums[l] == 0)k++;
                    l++;
                }
            }
            r++;
            ans = max(ans,r-l+1);

        }
        return ans;
    }
};

class Solution {
public:

    int totalSubarrayLessThanOrEqualToGoal(vector<int>& nums, int goal){
        if(goal < 0)return -1;
        int ct = 0;
        int l = 0;
        int r = 0;
        int n = nums.size();
        int sum = 0;
        while(r<n){
            sum += nums[r];
            while(sum>goal){
                sum -= nums[l];
                l++;
            }
            ct += r-l+1;
            r++;
        }
        return ct;
    }

    int numSubarraysWithSum(vector<int>& nums, int goal) {
        int numberOfSubarrayLessThanOrEqualToGoal = totalSubarrayLessThanOrEqualToGoal(nums,goal);
        int numberOfSubarrayLessThanOrEqualToGoalMinusOne = totalSubarrayLessThanOrEqualToGoal(nums,goal-1);

        int ans = numberOfSubarrayLessThanOrEqualToGoal - numberOfSubarrayLessThanOrEqualToGoalMinusOne;
        return ans;

    }
};

typedef long long ll ;
class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int n = nums.size();
        ll prefixSum = 0;
        int ct = 0;
        unordered_map<ll,int>m;
        m.insert({0,1});
        int count = 0;
        for(int i = 0; i < n; i++){
            prefixSum += nums[i];
            int remaining = prefixSum - k;
            if(m.find(remaining)!=m.end()){
                ct += m[remaining];
            }
            m[prefixSum]++;
        }
        return ct;
    }
};


class Solution {
public:
int totalSubarrayLessThanOrEqualToGoal(vector<int>& nums, int goal){
        if(goal < 0)return -1;
        int ct = 0;
        int l = 0;
        int r = 0;
        int n = nums.size();
        int sum = 0;
        while(r<n){
            sum += nums[r];
            while(sum>goal){
                sum -= nums[l];
                l++;
            }
            ct += r-l+1;
            r++;
        }
        return ct;
    }

    int numSubarraysWithSum(vector<int>& nums, int goal) {
        int numberOfSubarrayLessThanOrEqualToGoal = totalSubarrayLessThanOrEqualToGoal(nums,goal);
        int numberOfSubarrayLessThanOrEqualToGoalMinusOne = totalSubarrayLessThanOrEqualToGoal(nums,goal-1);

        int ans = numberOfSubarrayLessThanOrEqualToGoal - numberOfSubarrayLessThanOrEqualToGoalMinusOne;
        return ans;

    }
    int numberOfSubarrays(vector<int>& nums, int k) {
        int n = nums.size();
        for(int i = 0; i < n; i++){
            if(nums[i]%2 == 0)nums[i] = 0;
            else nums[i] = 1;
        }

        int ans = numSubarraysWithSum(nums,k);
        return ans;
    }
};

class Solution {
public:

int totalSubarrayLessThanOrEqualToGoal(string s, int goal){
        if(goal < 0)return -1;
        int ct = 0;
        int l = 0;
        int r = 0;
        int n = s.size();
        unordered_map<char,int>m;
        while(r<n){
            m[s[r]]++;
            int size = m.size();

            while(size>goal){
                m[s[l]]--;
                l++;
            }
            ct += r-l+1;
            r++;
        }
        return ct;
    }

    int numberOfSubstrings(string s) {
        int a = totalSubarrayLessThanOrEqualToGoal(s,3);
        int b = totalSubarrayLessThanOrEqualToGoal(s,2);
        return a-b;
    }
};

class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        vector<int>v;
        vector<int> v(cardPoints.end() - k, cardPoints.end());
        for(int i = 0; i < k; i++){
            v.push_back(cardPoints[i]);
        }
        int l =0;
        int ans = 0;
        int temp = 0;
        for(int i = 0; i < v.size(); i++){
            if(i<k){
                temp+=v[i];
            }
            else{
                temp-=v[l++];
            }
            ans = max(ans,temp);
        }
        return ans;
    }
};

class Solution {

  public:
 int longestKSubstr(string &s, int k) {
        int r = 0;
        int l = 0;
        int ans = 0;
        int temp = 0;
        int n = s.size();
        unordered_map<char,int>m;
        int distinct = 0;
        while(r<n){
            m[s[r]]++;
            if(m[s[r]] == 1)distinct++;
            while(distinct>k){
                m[s[l]]--;
                if(m[s[l]] == 0)distinct--;
                l++;
            }
            ans = max(ans,r-l+1);
            r++;
        }
        return ans;
    }

};


class Solution {
public:
    int longestKSubstr(vector<int> s, int k) {
        int r = 0;
        int l = 0;
        int ans = 0;
        int n = s.size();
        unordered_map<int,int>m;
        int distinct = 0;
        while(r<n){
            m[s[r]]++;
            if(m[s[r]] == 1)distinct++;
            while(distinct>k){
                m[s[l]]--;
                if(m[s[l]] == 0)distinct--;
                l++;
            }
            ans += r-l+1 ;
            r++;
        }
        return ans;
    }

    int subarraysWithKDistinct(vector<int>& nums, int k) {
        int a = longestKSubstr(nums,k);
        int b = longestKSubstr(nums,k-1);
        return a-b;
    }
};


class Solution {
public:
    string minWindow(string s, string t) {
        unordered_map<char,int>m;
        for(int i = 0; i < t.size(); i++){
            m[t[i]]++;
        }
        int distinct = m.size();
        int l = 0;
        int r = 0;
        int n = s.size();
        int minmWindow = INT_MAX;
        int st = 0;
        int end = 0;
        while(r<n){
            if(m.find(s[r])!=m.end()){
                m[s[r]]--;
                while(m[s[r]] < 0){
                    if(m.find(s[l])!=m.end()){
                        m[s[l]]++;
                    }
                    l++;
                }
                if(m[s[r]]==0)distinct--;
                if(distinct == 0){
                    while(m.find(s[l])==m.end()){
                       l++;
                    }
                   if(r-l+1<minmWindow)
                    st = l;
                    end = r;
                    minmWindow = r-l+1;
                }
            }
            r++;
        }
        string ans = "";
        if(minmWindow == INT_MAX)return ans;        
        for(int i = st; i <= end; i++){
            ans.push_back(s[i]);
        }
        return ans;
    }
};

class Solution {
  public:
    string minWindow(string& s1, string& s2) {
        int n = s1.size();
        int m = s2.size();

        int i = 0;
        int j = 0;

        int end = 0;
        int minm = INT_MAX;
        int st = INT_MAX;

        while(i<n){
            if(s1[i] == s2[j]){
                j++;
                if(j == m){
                    end = i;
                    j--;
                    while(j>=0){
                        if(s1[i] == s2[j]){
                            j--;
                        }
                        i--;
                    }
                    i++;
                    j++;
                    if((end-i+1)<minm){
                        st = i;
                        minm = end - i + 1;
                    }
                }
            }
            i++;
        }
        if(st == INT_MAX)return "";
        return s1.substr(st,minm);
        
    }
};


class Solution {
    class ListNode{
    public:
     ListNode*next;
     int val;
};

    ListNode* mergeKLists(vector<ListNode*>& lists) {
        auto cmp = [](ListNode*a, ListNode*b){return a->val > b-> val;};
        priority_queue<ListNode*,vector<ListNode*>,decltype(cmp)>q;
        for(auto list : lists){
            if(list!=NULL)q.push(list);
        }
        ListNode*head = new ListNode();
        ListNode*tail = head;
        
        while(!q.empty()){
            tail->next = q.top();
            tail = tail->next;
            q.pop();
            if(tail->next!=NULL)q.push(tail->next);
        }
        return head->next;

    }
};


class MedianFinder {
public:
    priority_queue<int>maxh;
    priority_queue<int,vector<int>,greater<int>>minh;
    MedianFinder() {
        
    }
    
    void addNum(int num) {
        if(maxh.empty())maxh.push(num);
        else{
            if(num > maxh.top())minh.push(num);
            else {
                maxh.push(num);
            }

            if(maxh.size()>minh.size()+1){
                minh.push(maxh.top());
                maxh.pop();
            }
            else if(minh.size() > maxh.size() + 1){
                maxh.push(minh.top());
                minh.pop();
            }

        }
        
    }
    
    double findMedian() {
        if(minh.size() == maxh.size()) return 1.0*(minh.top()+maxh.top())/2;
        else if(minh.size() > maxh.size())return minh.top();
        else{
            return maxh.top();
        }

    }
};

class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int>m;
        for(int i = 0; i < nums.size(); i++){
            m[nums[i]]++;
        }
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
        for(auto val : m){
            pq.push({val.second,val.first});
            if(pq.size()>k)pq.pop();
        }
        vector<int>ans;
        while(!pq.empty()){
            ans.push_back(pq.top().second);
            pq.pop();
        }
       
        return ans;
    }
    
};

vector<int> solve(vector<int> &A, vector<int> &B, int C) {
    priority_queue<tuple<int,int,int>>maxheap;
    vector<int>res;
    set<pair<int,int>>visited;
    sort(A.begin(),A.end(),greater<int>());
    sort(B.begin(),B.end(),greater<int>());
    maxheap.push({A[0]+B[0],0,0});
    visited.insert({0,0});
    while(C-- && !maxheap.empty()){
        auto [sum,i,j] = maxheap.top();
        maxheap.pop();
        res.push_back(sum);
        if(i+1<A.size() && visited.find({i+1,j})==visited.end()){
            maxheap.push({A[i+1] + B[j],i+1,j});
            visited.insert({i+1,j});
        }
        if(j+1<B.size() && visited.find({i,j+1})==visited.end()){
            maxheap.push({A[i]+B[j+1],i,j+1});
            visited.insert({i,j+1});

        }
    }
    return res;
}

class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
        sort(g.begin(), g.end());
        sort(s.begin(), s.end());
        int i = 0;
        int j =0;
        int ans = 0;
        while(i<g.size() && j < s.size()){
            if(s[j]>=g[i]){
                i++;
                j++;
                ans++;
            }
            else j++;
        }
        return ans;
    }
};

class Solution {
  public:
    double fractionalKnapsack(vector<int>& val, vector<int>& wt, int capacity) {
        vector<pair<int,int>>v;
        double ans = 0;
        for(int i = 0; i < val.size(); i++){
            v.push_back({val[i],wt[i]});
        }
        auto cmp = [](auto &a, auto &b){
            return get<0>a > get<0>b;
        };
        sort(v.begin(), v.end(),cmp);
        
        for(int i = 0; i < v.size(); i++){
            auto [ratio,value, weight] = v[i];
            if(capacity-weight>=0){
                capacity -= weight;
                ans+=value;
            }
            else{
                ans+=(1.0*value*capacity/weight);
                break;
            }
            return round(ans*1e6)/1e6;
        }
        
    }
};

class Solution {
  public:
    int minPlatform(vector<int>& arr, vector<int>& dep) {
        int pf = 1;
        int ans = 1;
        sort(arr.begin(), arr.end());
        sort(dep.begin(), dep.end());
        int i = 1;
        int j = 0;
        while(i<arr.size() && j < arr.size()){
            if(dep[j]>=arr[i]){
                pf++;
                i++;
            }
            else{
                pf--;
                j++;
            }
            ans = max(ans,pf);
        }
        return ans;
        
    }
};

class Solution {
  public:
    vector<int> jobSequencing(vector<int> &deadline, vector<int> &profit) {
        int ct = 0;
        int maxProfit = 0;
        vector<pair<int,int>>v;
        vector<int> days(*max_element(deadline.begin(),deadline.end()),-1);
        for(int i = 0; i < profit.size(); i++){
            v.push_back({profit[i],deadline[i]});
        }
        sort(v.begin(), v.end(),greater<pair<int,int>>());
        for(int i = 0; i < profit.size(); i++){
            if(days[v[i].second-1]==-1){
                ct++;
                maxProfit += v[i].first;
                days[v[i].second-1]==0;
            }
            else{
                int j = v[i].second-1;
                while(j>=0 && days[j]!=-1){
                    j--;
                }
                if(j >= 0){
                    ct++;
                    maxProfit += v[i].first;
                    days[j]==0;
                }
            }
        }
        return {ct,maxProfit};
    }
};