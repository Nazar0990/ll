#include <iostream>
#include <string>
using namespace std;

// Task 1 
struct Complex {
    double real;
    double imag;

    Complex add(Complex c) {
        Complex r;
        r.real = real + c.real;
        r.imag = imag + c.imag;
        return r;
    }

    Complex sub(Complex c) {
        Complex r;
        r.real = real - c.real;
        r.imag = imag - c.imag;
        return r;
    }

    Complex mul(Complex c) {
        Complex r;
        r.real = real * c.real - imag * c.imag;
        r.imag = real * c.imag + imag * c.real;
        return r;
    }

    Complex div(Complex c) {
        Complex r;
        double d = c.real * c.real + c.imag * c.imag;
        r.real = (real * c.real + imag * c.imag) / d;
        r.imag = (imag * c.real - real * c.imag) / d;
        return r;
    }

    void print() {
        cout << real;
        if (imag >= 0) cout << " + " << imag << "i";
        else cout << " - " << -imag << "i";
    }
};

// Task 2 
struct Car {
    double length;
    double clearance;
    double engine;
    int power;
    double wheel;
    string color;
    string transmission;
};

void setCar(Car& c) {
    cout << "Length: ";
    cin >> c.length;
    cout << "Clearance: ";
    cin >> c.clearance;
    cout << "Engine volume: ";
    cin >> c.engine;
    cout << "Power: ";
    cin >> c.power;
    cout << "Wheel diameter: ";
    cin >> c.wheel;

    cin.ignore();
    cout << "Color: ";
    getline(cin, c.color);
    cout << "Transmission: ";
    getline(cin, c.transmission);
}

void printCar(Car c) {
    cout << "Length: " << c.length << endl;
    cout << "Clearance: " << c.clearance << endl;
    cout << "Engine: " << c.engine << endl;
    cout << "Power: " << c.power << endl;
    cout << "Wheel: " << c.wheel << endl;
    cout << "Color: " << c.color << endl;
    cout << "Transmission: " << c.transmission << endl;
}

bool findByColor(Car arr[], int n, string col, Car& res) {
    for (int i = 0; i < n; i++) {
        if (arr[i].color == col) {
            res = arr[i];
            return true;
        }
    }
    return false;
}

bool findByPower(Car arr[], int n, int minPower, Car& res) {
    for (int i = 0; i < n; i++) {
        if (arr[i].power >= minPower) {
            res = arr[i];
            return true;
        }
    }
    return false;
}

int main() {
    Complex a = { 3, 4 };
    Complex b = { 1, -2 };

    cout << "a = "; a.print(); cout << endl;
    cout << "b = "; b.print(); cout << endl;

    cout << "Sum = "; a.add(b).print(); cout << endl;
    cout << "Sub = "; a.sub(b).print(); cout << endl;
    cout << "Mul = "; a.mul(b).print(); cout << endl;
    cout << "Div = "; a.div(b).print(); cout << endl;

    Car cars[3];
    for (int i = 0; i < 3; i++) {
        cout << "\nEnter car " << i + 1 << ":" << endl;
        setCar(cars[i]);
    }

    cout << "\nAll cars:\n";
    for (int i = 0; i < 3; i++) {
        cout << "\nCar " << i + 1 << ":\n";
        printCar(cars[i]);
    }

    Car found;

    if (findByColor(cars, 3, "red", found)) {
        cout << "\nFound red car:\n";
        printCar(found);
    }
    else {
        cout << "\nNo red car found\n";
    }

    if (findByPower(cars, 3, 150, found)) {
        cout << "\nFound car with power >= 150:\n";
        printCar(found);
    }

    return 0;
}