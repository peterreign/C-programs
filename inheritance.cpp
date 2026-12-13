#include<iostream>
using namespace std;
class vehicle{
protected:
     string fueltype;
public:
int maxspeed;
vehicle(string ft,int ms){
    fueltype=ft;
    maxspeed=ms;
}
    void displayvehicledetails(){
        cout<<"fuel type:"<<fueltype<<endl;
        cout<<"maxspeed:"<<maxspeed <<"km/h"<<endl;
} 
};
class car:public vehicle{
    private:
    int numberofdoors;
    public:
    car(string ft,int ms,int doors):vehicle(ft,ms){ 
        numberofdoors=doors;
    }
    void displaycardetails(){
        cout<<"car details:"<<endl;
        cout<<"number of doors:"<<numberofdoors<<endl;
    } 

};
int main(){
    car mycar("petrol",180,4);
    mycar.displaycardetails();
return 0;
}
