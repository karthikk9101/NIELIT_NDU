

#include <iostream>
using namespace std;

class Student
{
public:
    int age;

    void display()
    {
        cout << "Age = " << age << endl;
    }
};

int main()
{
    Student s1;

    s1.age = 24;

    s1.display();

    return 0;
}

/*----------------------------------------------------------------*/

#include <iostream>
using namespace std;

class Calculator
{
public:
    int a, b;

    // Function defined inside the class
    void input()
    {
        cout << "Enter two numbers: ";
        cin >> a >> b;
    }

    // Function declarations
    int add();
    int multiply();
};

// Functions defined outside the class

/*
void input(){
    cout << "Enter two numbers: " << endl
    cin >> a >> b;
}*/

int Calculator::add()
{
    return a + b;
}

int Calculator::multiply()
{
    return a * b;
}

int main()
{
    Calculator c1;

    c1.input();

    cout << "Sum = " << c1.add() << endl;
    cout << "Product = " << c1.multiply() << endl;

    return 0;
}