#include <iostream>
#include <string>
using namespace std;

class Student {
private:  //access specifier
    // Private attributes (Encapsulation)
    //variable declaration
    string name;
    int age;
    int rollNo;
    float gpa;
    char grade;

public: //access specifier
    // ===== Constructors =====

    // Default Constructor
    Student()
    {
        name = "Unknown";
        age = 0;
        rollNo = 0;
        gpa = 0.0;
        grade = 'N';
        cout << "Default Constructor " << endl;
    }


    // Parameterized Constructor 
    Student(string n, int a, int r, float g) {
        name = n;
        age = a;
        rollNo = r;
        gpa = g;
        grade = 'N';//grade auto - calculated
        cout << "Parameterized Constructor " << endl;
    }

    // Overloaded Constructor with Default Argument
    Student(string n, int r, float g, int a = 18) {
        name = n;
        rollNo = r;
        gpa = g;
        age = a;
        grade = 'N';
        cout << "Overloaded Constructor " << endl;
    }
    //functions declaration
    // Destructor
    ~Student();

    // Setter Methods
    void setName(string n);              // Setter for Name
    void setAge(int a);                 // Setter for age
    void setRollNo(int r);             // Setter for rollno
    void setGpa(float g);             // Setter for gpa

    //  Getter Methods
    string getName();                 // Getter for Name
    int getAge();                    // Getter for age
    int getRollNo();                // Getter for rollno
    float getGpa();                // Getter for gpa


    //  Other Functions
    string calculateGrade();        // Calculate grade based on GPA
    void displayInfo();            // Display complete student info

};//end of class

