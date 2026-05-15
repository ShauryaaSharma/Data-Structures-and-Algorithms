#include <iostream>
using namespace std;

int main(){
    int a = 10;
    int &r = a;

    cout << " " << a << "\n";
    cout << " " << r << "\n";

    int b = 20;
    r = b;

    cout << " " << r;

}