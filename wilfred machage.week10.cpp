#include <iostream>
#include <string>
using namespace std;

// ------------------- Employee Class -------------------
class Employee {
protected:
    string name;

public:
    Employee(string n) { name = n; }
    virtual double earnings() = 0;
    virtual void display() = 0;
    virtual ~Employee() { cout << "Employee destroyed." << endl; }
};

// ------------------- SalariedEmployee Class -------------------
class SalariedEmployee : public Employee {
private:
    double weeklySalary;

public:
    SalariedEmployee(string n, double salary) : Employee(n) { weeklySalary = salary; }
    double earnings() { return weeklySalary; }
    void display() {
        cout << "Salaried Employee: " << name << endl;
        cout << "Weekly Salary: " << weeklySalary << endl;
    }
    ~SalariedEmployee() { cout << "SalariedEmployee destroyed." << endl; }
};

// ------------------- HourlyEmployee Class -------------------
class HourlyEmployee : public Employee {
private:
    double wage;
    int hours;

public:
    HourlyEmployee(string n, double w, int h) : Employee(n) { wage = w; hours = h; }
    double earnings() { return wage * hours; }
    void display() {
        cout << "Hourly Employee: " << name << endl;
        cout << "Wage per hour: " << wage << endl;
        cout << "Hours worked: " << hours << endl;
    }
    ~HourlyEmployee() { cout << "HourlyEmployee destroyed." << endl; }
};

// ------------------- MAIN FUNCTION -------------------
int main() {
    Employee* emp1 = new SalariedEmployee("Alice", 800);
    Employee* emp2 = new HourlyEmployee("Bob", 15, 40);

    cout << "Employee 1 Details:" << endl;
    emp1->display();
    cout << "Earnings: " << emp1->earnings() << endl;

    cout << "\nEmployee 2 Details:" << endl;
    emp2->display();
    cout << "Earnings: " << emp2->earnings() << endl;

    delete emp1;
    delete emp2;

    return 0;
}
