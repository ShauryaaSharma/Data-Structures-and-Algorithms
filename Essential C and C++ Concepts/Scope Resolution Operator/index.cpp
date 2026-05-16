#include <iostream>
using namespace std;

class Rectangle{
    private:
    int length;
    int breath;

    public:
    Rectangle(int l, int b);
    int add();
    int sub();
};

Rectangle::Rectangle(int l, int b){
    this-> length = l;
    this-> breath = b;
};

int Rectangle::add(){
    int c;
    c = length + breath;
    cout << "======================" << endl;
    cout << "The soultion of this operation is: " << c << endl;
    cout << "======================" << endl;
    return 0;
}

int Rectangle::sub(){
    int c;
    c = length - breath;
    cout << "======================" << endl;
    cout << "The soultion of this operation is: " << c << endl;
    cout << "======================" << endl;
    return 0;
}

int main(){
    Rectangle r(10, 5);
    r.add();
    r.sub();
}