#include<iostream>
#include<unordered_set>

using namespace std;

int main(){
       
    unordered_set<int>set;
     set.insert(10);
     set.insert(20);
     set.insert(30);
     set.insert(40);

     cout<<set.size()<<endl;
     cout<<(set.find(40) != set.end())<<endl;

     set.erase(40);
      cout<<(set.find(40) != set.end())<<endl;
  cout<<set.size()<<endl;

   for (int x : set) {
        cout << x << " ";
    }

}