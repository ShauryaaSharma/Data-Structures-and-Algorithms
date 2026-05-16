#include <iostream>
using namespace std;

int fun(int n){
    static int x = 0;
    if(n > 0){
        x++;
        return fun(n-1) + x;
    }
    return 0;
}
int main(){
    int a = 5;
    int ans = fun(a);
    cout << "================================" << endl;
    cout << ans << endl;
    cout << "================================" << endl;
}