#include<iostream>
using namespace std;
class car{
private:
    string model;
    string color;
    string brand;
    int speed;
public:
    void setdata(string m,string c,string b,int s){
    model=m;
    color=c;
    brand=b;
    speed=s;
    }
    void displaydata(){
cout<<"color:"<<color<<"\n"<<"model:"<<model<<"\n"<<"brand:"<<brand<<"\n"<<"speed:"<<speed <<"\n";
}

};
int main(){
    car car1;
   car1.setdata("v","red","toyota",200);
    car1.displaydata();
    return 0;


}