#include "Student.h"          // Include the Student class definition


int main() {
    cout << "\n===== Student Information System =====\n";

   
    //  Default Constructor + Setters
    
    Student s1;  // Default constructor automatically called

    string n1;
    int a1, r1;
    float g1;
    // Input data for Student 1
    cout << "\n--- Enter details for Student 1 ---" << endl;
    cout << "Enter Name: ";
    getline(cin, n1);                 // Use getline for names with spaces
    s1.setName(n1);                  // Set the name using setter

    cout << "Enter Age: ";
    cin >> a1;
    s1.setAge(a1);                 // Set the age using setter

    cout << "Enter Roll No: ";
    cin >> r1;
    s1.setRollNo(r1);            // Set the roll number using setter

    cout << "Enter GPA: ";
    cin >> g1;
    s1.setGpa(g1);            // Set the GPA using setter

    // Display Student 1 details
    cout << "\nDisplaying Student 1 Details" << endl;
    s1.displayInfo();            // Calls the displayInfo method

    cin.ignore();               // Clear the input buffer before next getline

    
    //  Parameterized Constructor
   
    string n2;
    int a2, r2;
    float g2;

    cout << "\n--- Enter details for Student 2 (Parameterized Constructor) ---" << endl;
    cout << "Enter Name: ";
    getline(cin, n2);
    cout << "Enter Age: ";
    cin >> a2;
    cout << "Enter Roll No: ";
    cin >> r2;
    cout << "Enter GPA: ";
    cin >> g2;

    Student s2(n2, a2, r2, g2); // auto-grade calculation

    cout << "\nDisplaying Student 2 Details" << endl;
    s2.displayInfo();

    cin.ignore(); // clear buffer

    // 3 Overloaded Constructor (Default Argument)
    
    string n3;
    int r3;
    float g3;

    cout << "\n--- Enter details for Student 3 (Overloaded Constructor) ---" << endl;
    cout << "Enter Name: ";
    getline(cin, n3);
    cout << "Enter Roll No: ";
    cin >> r3;
    cout << "Enter GPA: ";
    cin >> g3;

    Student s3(n3, r3, g3); // uses default age = 18

    cout << "\n[Displaying Student 3 Details]" << endl;
    s3.displayInfo();

    
    //  Encapsulation Testing via display info
    
    cout << "\n========== Encapsulation Testing ==========\n";
    s1.displayInfo();

    cout << "\n===== End of Program =====\n";
    return 0;
}
