// ques 4: initialize length and bredth of a rectangle, and then print its area on the screen.

#include <iostream>
using namespace std;
int main(){
    double length, breadth;
    cout << "enter the length of the rectangle";
    cin>> length;
    cout << "enter the breadth of the rectangle";
    cin >> breadth;

    double area = length*breadth;
    cout << "the area of the rectangle is:" << area << " cm";
    return 0;
}