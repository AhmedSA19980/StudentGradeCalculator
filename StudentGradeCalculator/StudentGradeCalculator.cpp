// StudentGradeCalculator.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

// calc avearage in not yet compelted be carful when call it to other funcions
double calculateAverage(int grade1, int grade2, int grade3)
{
    return (grade1 + grade2 + grade3) / 3.0;
}

double calculateMin(int grade1, int grade2, int grade3)
{
    
    if(grade1 < grade2)
    return (grade1 < grade2 && grade1 < grade3)  ?  grade2:
     (grade2 < grade1 && grade2 < grade3) ?  grade2 
    : (grade3 < grade1 && grade3 < grade2) ?  grade3 : 0;
}


double calculatetotal(int grade1, int grade2, int grade3)
{
    
  return grade1 + grade2 + grade3 ;
}



int main()
{
    string studentName = "Ahmad";
    int grade1 = 85;
    int grade2 = 90;
    int grade3 = 80;

    cout << "Student: " << studentName << endl;
    cout << "Grade 1: " << grade1 << endl;
    cout << "Grade 2: " << grade2 << endl;
    cout << "Grade 3: " << grade3 << endl;

}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
