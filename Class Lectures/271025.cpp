#include <iostream>
  #include <vector>
  #include <set>
  using namespace std;
  int main(){
    vector<int> v1(5,9);
    for (int i:v1){
        cout<<i<<endl;
    }
    auto it = v1.begin();
    cout<<"element is "<<*it<<endl;
    v1.insert(v1.begin(),45);
    v1.insert(v1.end(),34);
    v1.insert(v1.begin()+1,373);
    v1.erase(v1.begin()); //removes the 45 
    for (int i:v1){
        cout<<i<<endl;
    }   
return 0;
  }