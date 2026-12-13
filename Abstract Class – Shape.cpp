
#include <iostream>
using namespace std;

class Shape {
public:
    virtual double area() = 0;

    virtual void display() = 0;

    virtual ~Shape() {}
};

class Circle : public Shape {
    double radius;

public:
    Circle(double r) {
        radius = r;
    }

    double area() {
        return 3.14159 * radius * radius;
    }

    void display() {
        cout << "Circle Area: " << area() << endl;
    }
};

class Rectangle : public Shape {
    double length, width;

public:
    Rectangle(double l, double w) {
        length = l;
        width = w;
    }

    double area() {
        return length * width;
    }

    void display() {
        cout << "Rectangle Area: " << area() << endl;
    }
};

class Triangle : public Shape {
    double base, height;

public:
    Triangle(double b, double h) {
        base = b;
        height = h;
    }

    double area() {
        return 0.5 * base * height;
    }

    void display() {
        cout << "Triangle Area: " << area() << endl;
    }
};

int main() {
    Shape* shapes[10];
    int n, choice;
    double a, b;
    double total = 0;

    cout << "Enter number of shapes: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        cout << "\n1. Circle\n2. Rectangle\n3. Triangle\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1) {
            cout << "Enter radius: ";
            cin >> a;
            shapes[i] = new Circle(a);
        }
        else if (choice == 2) {
            cout << "Enter length and width: ";
            cin >> a >> b;
            shapes[i] = new Rectangle(a, b);
        }
        else if (choice == 3) {
            cout << "Enter base and height: ";
            cin >> a >> b;
            shapes[i] = new Triangle(a, b);
        }
        else {
            cout << "Invalid choice!" << endl;
            i--;
            continue;
        }
    }

    cout << "\n--- Shape Areas ---\n";

    for (int i = 0; i < n; i++) {
        shapes[i]->display();
        total += shapes[i]->area();
    }

    cout << "\nTotal Area: " << total << endl;

    for (int i = 0; i < n; i++) {
        delete shapes[i];
    }

    return 0;
}
