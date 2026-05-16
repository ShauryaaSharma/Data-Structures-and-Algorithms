#include <iostream>
using namespace std;

void swap(int *x, int *y){
    int temp;
    temp = *x;
    *x = *y;
    *y = temp;
}

int main(){
    int x = 10;
    int y = 20;
    swap(&x, &y);
    cout << "Value of X: " << x << endl;
    cout << "Value of Y: " << y << endl;
}