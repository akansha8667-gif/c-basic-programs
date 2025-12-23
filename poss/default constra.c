#include <iostream>
using namespace std;

class Car {
public:
    string model;
    int year;

    // Default Constructor
    Car() {
        model = "Unknown";
        year = 2025;
        cout << "Car Created: " << model << ", Year: " << year << endl;
    }
};

int main() {
    Car c1;  // Default constructor automatically called
    return 0;
}
