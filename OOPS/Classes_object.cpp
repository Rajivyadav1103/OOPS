#include<iostream>
using namespace std;
class student{
    public:
  string name;
  int rno;
  float cgp;

};

int main(){
    student x; 
    x.name="rajiv";
    x.rno=4;
    x.cgp=98.98;

    cout<<x.name<<""<<x.rno<<""<<x.cgp<<""<<endl;

}