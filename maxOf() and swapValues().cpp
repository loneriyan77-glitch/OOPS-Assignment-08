
#include <iostream>
#include <string>
using namespace std;

// Function template to find maximum
template <class T>
T maxOf(T a, T b) {
    return (a > b) ? a : b;
}

// Function template to swap values
template <class T>
void swapValues(T &a, T &b) {
    T temp = a;
    a = b;
    b = temp;
}

int main() {
    int x = 10, y = 20;
    double p = 2.5, q = 5.5;
    char a = 'A', b = 'B';

    cout << "Before swapping integers: "
         << x << " " << y << endl;
    swapValues(x, y);
    cout << "After swapping integers: "
         << x << " " << y << endl;

    swapValues(p, q);
    cout << "Swapped doubles: " << p << " " << q << endl;

    swapValues(a, b);
    cout << "Swapped characters: " << a << " " << b << endl;

    cout << "Maximum integer: " << maxOf(3, 4) << endl;
    cout << "Maximum double: " << maxOf(3.5, 4.5) << endl;

    // Mixed data types
    // maxOf(3, 4.5); // Compilation error

    cout << "Maximum mixed values: "
         << maxOf<double>(3, 4.5) << endl;

    // String values also work
    string s1 = "Apple", s2 = "Mango";
    swapValues(s1, s2);
    cout << "Swapped strings: " << s1 << " " << s2 << endl;

    return 0;
}
