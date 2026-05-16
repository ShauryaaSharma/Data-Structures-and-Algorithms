#include <iostream>
using namespace std;

void functionB(int n);

void functionA (int n){
    if(n > 0){
        cout << "================================" << endl;
        cout << "Value of current n A: " << n << endl;
        cout << "================================" << endl;
        n = n-1;
        cout << "================================" << endl;
        cout << "Value of new n A: " << n << endl;
        cout << "================================" << endl;
        functionB(n);
    }
}

void functionB(int n){
    if (n>1){
        cout << "================================" << endl;
        cout << "Value of current n B: " << n << endl;
        cout << "================================" << endl;
        n = n/2;
        cout << "================================" << endl;
        cout << "Value of new n B: " << n << endl;
        cout << "================================" << endl;
        functionA(n);
    }
}

int main(){
    int n;
    cout << "================================" << endl;
    cout << "Value of new n: "; cin >> n; cout << endl;
    cout << "================================" << endl;

    functionA(n);
}