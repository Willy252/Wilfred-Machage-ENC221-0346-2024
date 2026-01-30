#include <iostream>
#include <string>
using namespace std;

// ------------------- Student Class -------------------
class Student {
private:
    string name;
    string regNo;  // Changed from int to string to handle ENC221-0346/2024

public:
    Student(string n, string r) {
        name = n;
        regNo = r;
    }

    string getName() {
        return name;
    }

    string getRegNo() {
        return regNo;
    }
};

// ------------------- Course Class -------------------
class Course {
private:
    string courseName;
    string courseCode;

public:
    Course(string n, string c) {
        courseName = n;
        courseCode = c;
    }

    string getCourseName() {
        return courseName;
    }

    string getCourseCode() {
        return courseCode;
    }
};

// ------------------- Registration Class -------------------
class Registration {
public:
    void registerStudent(Student &s, Course &c) {
        cout << "Student Registration Details\n";
        cout << "Name: " << s.getName() << endl;
        cout << "Registration Number: " << s.getRegNo() << endl;
        cout << "Course: " << c.getCourseName() << endl;
        cout << "Course Code: " << c.getCourseCode() << endl;
        cout << "Registration Successful!" << endl;
    }
};

// ------------------- MAIN FUNCTION -------------------
int main() {
    // Create student and course objects
    Student s("Wilfred John", "ENC221-0346/2024");
    Course c("Geomatic Engineering", "CIT2210");

    // Register the student
    Registration reg;
    reg.registerStudent(s, c);

    return 0;
}
