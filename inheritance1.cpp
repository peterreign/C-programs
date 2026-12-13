#include<iostream>
using namespace std;
class person{
protected:
    string name;
    int age;
public:
    person(string n,int a){
    name=n;
    age=a;
}
    void displaypersondetails(){
        cout<<"name:"<<name<<endl;
        cout<<"age:"<<age<<endl;
    }
};
 class patient:public person
    private:{
    int patientNumber;
    string disease;
    }
    public:
    patient(string n,int,int pno,string dis){
        name=n;
        patientNumber=pno;
        disease=dis;

    }
    void displaypatientdetails(){
    
    cout<<"patientNumber:"<<patientNumber<<endl;
    cout<<"disease:"<<disease<<endl;
    }
};
    
    int main (){
        patient p1("PETER",32,2345,"MALARIA");
        p1.displaypatientdetails();
        return 0;
    }

 