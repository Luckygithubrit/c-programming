// Online C++ compiler to run C++ program online
#include <iostream>
using namespace std;
    jyothi.display();



class student
{
public:
    int roll;
    int fee;


    
public:
    student(int r,int f)
    {
        cout<<"parameterized constructor is called"<<endl;
        roll=r;
        fee=f;
    }
    void display()
    {
        cout<<"roll number is ="<<roll<<endl;
        cout<<"fee is ="<<fee<<endl;
        
        
        
    }
};


int main() {
    student jyothi(69,120000);
    jyothi.display();
   
    
   
    return 0;
}