
// File: student.cpp
// Implements all functions of the Student class


#include "Student.h"
//ENCAPSULATION
// Setter Function
//sets student name,age,rollno,gpa

//  Setter Definitions 
void Student::setName(string n) { name = n; }
void Student::setAge(int a) { age = a; }
void Student::setRollNo(int r) { rollNo = r; }
void Student::setGpa(float g) { gpa = g; }


// Getter Function 
//Returns the student name,age,rollno,gpa
//  Getter Definitions 
string Student::getName() { return name; }
int Student::getAge() { return age; }
int Student::getRollNo() { return rollNo; }
float Student::getGpa() { return gpa; }

// Function to Calculate Grade Based on GPA 
string Student::calculateGrade() {
    if (gpa >= 3.7)
        return "A";
    else if (gpa >= 3.0)
        return "B";
    else if (gpa >= 2.0)
        return "C";
    else
        return "F";
}

//  Function to Display Student Info 
void Student::displayInfo() {
    cout << "\n===============================================================" << endl;
    cout << "Name: " << name
        << " | Age: " << age
        << " | Roll No: " << rollNo
        << " | GPA: " << gpa
        << " | Grade: " << calculateGrade()
        << endl;
    cout <<" ================================================================ " << endl;
}

//  Destructor 
Student::~Student() {
    cout << "Destructor Called for Student: " << name << "]" << endl;
}
