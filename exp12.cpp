
#include <iostream>
using namespace std;
class Complex {
    int real, imag;
public:
    Complex(int r,int i) {
        real = r;
        imag = i;
    }
    void operator-() {
        real =-real;
        imag =-imag;
    }
    Complex operator+(Complex c) {
        Complex temp(0,0);
        temp.real=real+c.real;
        temp.imag=imag+c.imag;
        return temp;
    }
    void display() {
        cout << real<< "+" <<imag<< "i" << endl;
    }
};
int main() {
    Complex c1(5, 3), c2(2, 4), c3(0, 0);
    cout << "First Complex Number: ";
    c1.display();
    cout << "Second Complex Number: ";
    c2.display();
    c3 = c1 + c2;
    cout << "Addition: ";
    c3.display();
    -c1;
    cout << "Negation of First Complex Number: ";
    c1.display();
}
