#include <iostream>
using namespace std;

void function(int n){
    if(n > 0){
        function(n - 1);
        cout << "================================" << endl;
        cout << "Value of current n: " << n << endl;
        cout << "================================" << endl;
    }
}

int main(){
    int n;
    cout << "================================" << endl;
    cout << "Value of new n: "; cin >> n; cout << endl;
    cout << "================================" << endl;

    function(n);
}