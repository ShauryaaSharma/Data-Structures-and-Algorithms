#include <iostream>
using namespace std;

struct Rectangle{
    int length;
    int breath;
};

int area(struct Rectangle &r){
    return r.length*r.breath;
}

int main(){
    struct Rectangle r = {10, 5};
    int X = area(r);
    cout << X;
}