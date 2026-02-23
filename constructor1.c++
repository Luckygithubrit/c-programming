// Online C++ compiler to run C++ program online
#include <iostream>
using namespace std;
class rectangle
{
    int length,breadth;


    
public:
    rectangle()
    {
        cout<<"constructer is called\n";
        length=5;
        breadth=6;
    }
    
    void area()
    {
        cout<<"area of rectangle is ="<<length*breadth<<endl;
        
        
    }
};


int main() {
    rectangle r1;
    r1.area();
   
    
   
    return 0;
}