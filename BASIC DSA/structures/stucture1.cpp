#include <iostream>
using namespace std;
struct rectangle{
    int length;
    int breadth;
};
int main(){
    struct rectangle r{10,5};
    r.length=15;
    r.breadth=10;
    cout<<"area of rectangle is"<<r.length*r.breadth;

}