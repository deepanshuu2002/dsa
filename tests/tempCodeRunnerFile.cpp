int main(){

  vector<int> v ={1,1,1,1};
  int n = 3;
  for(auto i : v){
    if(i == 1){
      v.push_back(i);
    }
    cout<<i<<" ";
  }

}