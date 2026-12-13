#include<iostream>
using namespace std;
class Employee {
private:
    string name;
        string company;
        int age;
        int height;

public:
    void setData(string n,string c,int a,int h){
        name= n;
        company= c;
        age= a;
        height= h;
    }
        void displaydata (){
cout<<"Employee name:"<<name<<endl;
cout<<"Compant:"<<company<<endl;
cout<<"Age:"<<age<<endl;
cout<<"height:"<<height<<endl;
        }
};
int main(){
    Employee emp1;
    emp1.setData("john","google",55,35);
    emp1.displaydata();
    return 0;

}

