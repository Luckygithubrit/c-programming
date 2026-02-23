// Online C++ compiler to run C++ program online
#include <iostream>
using namespace std;
class student
{
private :
    int roll;
    int fee;
    
public:
    student()
    {
        cout<<"constructer is called\n";
        roll=3;
        fee=1322323;
    }
    void display()
    {
        cout<<"roll number is ="<<roll<<endl;
        cout<<"fee is="<<fee<<endl;
        
    }
};


int main() {
    student lucky;
    lucky.display();
    
   
    return 0;
}