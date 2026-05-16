#include <iostream>
using namespace std;

template <class T>
class Rectangle
{
private:
    T length;
    T breath;

public:
    Rectangle(T l, T b);
    T add();
    T sub();
};

template <class T>
Rectangle<T>::Rectangle(T l, T b)
{
    this->length = l;
    this->breath = b;
    cout << "====================================" << endl;
    cout << "The initialized value of length is: " << this->length << endl;
    cout << "The initialized value of breath is: " << this->breath << endl;
    cout << "====================================" << endl;
}

template <class T>
T Rectangle<T>::add()
{
    T c;
    c = this->length + this->breath;
    cout << "=============================================" << endl;
    cout << "The solution of the operation is: " << c << endl;
    cout << "=============================================" << endl;
}
template <class T>
T Rectangle<T>::sub()
{
    T c;
    c = this->length - this->breath;
    cout << "=============================================" << endl;
    cout << "The solution of the operation is: " << c << endl;
    cout << "=============================================" << endl;
}

int main()
{
    Rectangle <int> r(10, 5);
    r.add();
    r.sub();
}