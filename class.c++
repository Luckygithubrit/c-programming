#include<iostream>
using namespace std;
 class lucky
{private:
   int roll;
   string name;
  public:
    void getdata();
    void display();
        
       
};
    void lucky::getdata()
    {
        cout<<"enter roll no \n"<<endl;
        cin>>roll;
        cout<<"enter name"<<endl;
        cin>>name;
    }
    void lucky::display()
    {
        cout<<"your roll no \t"<<roll<<endl;
        cout<<"your name is: "<<name;
    }

int main (){
    lucky obj;
    obj.getdata();
    obj.display();
    return 0;
}