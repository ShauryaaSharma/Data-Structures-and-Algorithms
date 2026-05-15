#include <iostream> 
using namespace std;

int main() {
    int A[5];
    int B[5] ={0,1,2,3,4};
    int C[10] = {0, 1, 2};

    cout << "===================================\n";
    cout<< "The value of A is: \n";
    cout << "===================================\n";

    for(int i = 0; i < 5; i++){
        cout << A[i] << " \n";
    }
    cout << "===================================\n";
    cout<< "The value of B is: \n"; 
    cout << "===================================\n";

    for(int i = 0; i < 5; i++){
        cout << B[i] << " \n";
    }

    cout << "===================================\n";
    cout<< "The value of C is: \n";
    cout << "===================================\n";
    
    for(int i = 0; i < 10; i++){
        cout << C[i] << " \n";
    }
}