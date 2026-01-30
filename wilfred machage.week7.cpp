#include <iostream>
#include <string>
using namespace std;

class Employee
{
private:
    string name;
    int age;
    int serviceYear;
    double salary;

public:
    // Parameterized constructor
    Employee(string n, int a, int s, double sal)
    {
        name = n;
        age = a;
        serviceYear = s;
        salary = sal;
    }

    // Destructor
    ~Employee()
    {
        cout << "\nEmployee object destroyed." << endl;
    }

    // Accessor member functions
    string getName()
    {
        return name;
    }

    int getAge()
    {
        return age;
    }

    int getServiceYear()
    {
        return serviceYear;
    }

    double getSalary()
    {
        return salary;
    }
};

int main()
{
    Employee emp("Wilfred Machage", 25, 5, 55000);

    cout << "Employee Details\n";
    cout << "Name: " << emp.getName() << endl;
    cout << "Age: " << emp.getAge() << endl;
    cout << "Service Years: " << emp.getServiceYear() << endl;
    cout << "Salary: " << emp.getSalary() << endl;

    return 0;
}
