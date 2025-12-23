#include <iostream>
using namespace std;

class Student {
public:
    string name;
    int age;

    // Constructor
    Student(string n, int a) {
        name = n;
        age = a;
        cout << "Student Created: " << name << ", Age: " << age << endl;
    }
};

int main() {
    Student s1("Akansha", 20);
    Student s2("Ravi", 22);
    return 0;
}
