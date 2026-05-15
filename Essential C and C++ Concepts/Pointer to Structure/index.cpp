#include <iostream>
using namespace std;

struct Rectangle{
    int length;
    int breath;
};

int main(){
    struct Rectangle r = {10,5};
    struct Rectangle *p = &r;
    struct Rectangle *q;
    q = (struct Rectangle *)malloc(sizeof(struct Rectangle)); // storing in heap.
    r.length = 15;

    cout << "The new length has changed to: " << (*p).length << "\n";

    (*p).length = 20; // for C++ language

    cout << "The new length has changed to: " << (*p).length << "\n";

    p -> length = 30; //for C language

    cout << "The new length has changed to: " << (*p).length << "\n";
}