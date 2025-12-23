#include <iostream>
using namespace std;

class Student {
public:
    string name;
    int age;

    void display() {  // Member function
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

int main() {
    Student s1;  // Object creation

    s1.name = "Akansha";
    s1.age = 20;

    s1.display();  // Call member function

    return 0;
}
