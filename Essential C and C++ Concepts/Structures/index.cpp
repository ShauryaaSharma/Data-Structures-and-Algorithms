#include <iostream>
using namespace std;

struct Rectangle{
    int length;
    int breath;
};

//OR

struct Complex{
    int real;
    int imaginary;
};

//OR

struct Student{
    int roll;
    char name[25];
    char dept[10];
};

int main(){

    struct Rectangle r;
    struct Rectangle g = {10, 5};

    cout << "===============================\n";
    printf("Area of Rectangle is %d", g.length*g.breath);
    cout << "\n";
    cout << "===============================\n";
    cout << "Before changes\n";
    cout << "===============================\n";

    cout << "G length = "<< g.length << "\n";
    cout << "G breath = " << g.breath << "\n";

    r.length = 15;
    r.breath = 20;
    g.length = 30;
    g.breath = 50;

    cout << "===============================\n";
    cout << "After changes\n";
    cout << "===============================\n";

    cout << "R length = "<< r.length << "\n";
    cout << "R breath = " << r.breath << "\n";
    cout << "G length = "<< g.length << "\n";
    cout << "G breath = " << g.breath << "\n";
    return 0;
}