#include <iostream>
using namespace std;

struct Rectangle{
    int length;
    int breath;
};

void initialize(struct Rectangle *p, int l, int b){
    p->length = l;
    (*p).breath = b;
    cout << "=====================" << endl;
    cout << "The length has be initialized to: " << p->length << endl;
    cout << "The breath has be initialized to: " << p->breath << endl;
    cout << "=====================" << endl;
}

int area(struct Rectangle *p){
    int ans = p->length*p->breath;
    cout << "=====================" << endl;
    cout << "The area is calculated as: " << ans << endl;
    cout << "=====================" << endl;
}

void changeLength(struct Rectangle &r, int l){
    r.length = l;
    cout << "=====================" << endl;
    cout << "The new length is now: " << r.length << endl;
    cout << "=====================" << endl;
}

int main(){
    struct Rectangle r;
    initialize(&r, 10, 5);
    area(&r);
    changeLength(r, 20);
}