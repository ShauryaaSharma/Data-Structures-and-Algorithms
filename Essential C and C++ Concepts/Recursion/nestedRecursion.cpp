#include <iostream>
using namespace std;

int fun(int n){
    if(n>100){
        cout << n-10 << endl;
    }else{
        cout << fun(fun(n+11)) << endl;
    }
}

int main(){
    int n;
    cout << "================================" << endl;
    cout << "Value of new n: "; cin >> n;
    cout << "================================" << endl;

    fun(n);
}