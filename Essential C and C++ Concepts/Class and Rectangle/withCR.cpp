#include <iostream>
using namespace std;

class Rectangle{
    private:
    int length;
    int breath;

    public:
    Rectangle(int l, int b){
        length = l;
        breath = b;
    }

    int area(){
        int x = length*breath;
        cout << x << endl;
    }

    void changeLength(int l){
        length = l;
        cout << "The new length is: " << l << endl;
    }
};

int main(){
    Rectangle r(10, 5);
    r.area();
    r.changeLength(20);
}