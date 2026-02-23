// Online C++ compiler to run C++ program online
#include <iostream>
using namespace std;

int main() {
    int a=10;
    float b=20;
    void *ptr;
    // ptr=&a;
    // cout<<*ptr<<endl;
    ptr=&b;
    cout<<*(float*)ptr<<endl;
    

    return 0;
}