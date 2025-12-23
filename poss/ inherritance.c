#include <stdio.h>

// Parent structure
struct Animal {
    void (*eat)();
};

// Parent function
void eat() {
    printf("Animal eats food\n");
}

// Child structure
struct Dog {
    struct Animal animal;  // inheritance-like
    void (*bark)();
};

// Child function
void bark() {
    printf("Dog barks\n");
}

int main() {
    struct Dog d;

    // Assign functions
    d.animal.eat = eat;
    d.bark = bark;

    // Call functions
    d.animal.eat();  // Parent beha
