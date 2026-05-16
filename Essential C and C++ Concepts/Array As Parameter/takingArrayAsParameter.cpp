#include <iostream>
using namespace std;

void fun(int *A, int n){ // here instead og *A we can also use A[]
    int i;

    A[0] = 20;
    A[1] = 30;
    A[2] = 40;

    for(i = 0;i < n; i++){
        cout << A[i] << endl;
    }

}

int main(){
    int A[5] = {2, 4, 6, 8, 10};
    fun(A, 5);
}