#include<iostream>
using namespace std;

class Car{
    public:

    string name;
    int power;
    float mileage;
    bool isE20Compatible;



};
int main (){

  Car c1;
  c1.name="kia sonet";
  c1.power=12;
  c1.mileage=23.3;
  c1.isE20Compatible=true;


Car c2 ={"Toyota fortuner",200,7.8,false};
cout<<c2.power<<endl;

};
