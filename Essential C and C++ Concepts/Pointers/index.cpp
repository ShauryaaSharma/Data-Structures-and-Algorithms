#include <iostream>
using namespace std;

struct Rectangle{
    int length;
    int breath;
};

int main(){
    
    cout << "=========================" << "\n";
    cout << "Example 1" << "\n";
    cout << "=========================" << "\n";
    int a = 10;
    int *p;
    p = &a;
    cout << "The value of a is = " << a << "\n";
    cout << "The value of what pointer p is pointing to = " << *p << "\n";
    cout << "The value of pointer p is = " << p << "\n";
    cout << "The address of a is = " << &a << "\n";

    cout << "=========================" << "\n";
    cout << "Example 2" << "\n";
    cout << "=========================" << "\n";

    int *q;
    q = (int *)malloc(5*sizeof(int)); //for C language
    q = new int[5]; //for C++ language
    
    //For initialization;
    q[0] = 0;
    q[1] = 1;
    q[2] = 2;
    q[3] = 3;
    q[4] = 4;
    //OR int *q = new int[5]{0,1,2,3,4};


    cout << "The value stored where pointer q is pointing: " << *q << "\n";
    cout << "The address of the array: " << q << "\n"; 

    delete [] q; //for C++ language
    free(q); //for C language

    cout << "=========================" << "\n";
    cout << "All pointers take same amount of memory!!!" << "\n";
    cout << "=========================" << "\n";

    int *w1;
    char *w2;
    float *w3;
    double *w4;
    struct Rectangle *w5;

    cout << sizeof(w1) << endl;
    cout << sizeof(w2) << endl;
    cout << sizeof(w3) << endl;
    cout << sizeof(w4) << endl;
    cout << sizeof(w5) << endl;

    return 0;
}