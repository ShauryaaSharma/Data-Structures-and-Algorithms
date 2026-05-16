#include <iostream>
using namespace std;

void function(int n){
    if(n > 0){
        cout << "================================" << endl;
        cout << "Value of current n: " << n << endl;
        cout << "================================" << endl;
        n = n-1;
        cout << "================================" << endl;
        cout << "Value of new n: " << n << endl;
        cout << "================================" << endl;
        function(n);
        function(n);
    }
}

int main(){
    int n;
    cout << "================================" << endl;
    cout << "Value of new n: "; cin >> n; cout << endl;
    cout << "================================" << endl;

    function(n);
}