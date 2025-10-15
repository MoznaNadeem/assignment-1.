#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
    int m1,m2,m3,m4,m5,total;
    float percentage;
    char grade;
    cout << "Enter marks for subject1:";
    cin >> m1;
    cout << "Enter marks for subject2:";
    cin >> m2;
    cout << "Enter marks for subject3:";
    cin >> m3;
    cout << "Enter marks for subject4:";
    cin >> m4;
    cout << "Enter marks for subject5:";
    cin >> m5;
    cout << "Enter total marks:";
    cin >> total;
    percentage = ((m1 + m2 + m3 + m4 + m5)/ (float)total) * 100;
    if (percentage >= 90)
        grade= 'A',"+";
    else if (percentage >= 80)
    
    grade= 'A';
    
    else if (percentage >= 70)
    
    grade= 'B';
    
    else if (percentage >= 60)
    
    grade= 'C';
    
    else if (percentage >= 50)
    
    grade='D';
    
    else
    
    grade= 'F';
    
    cout << "\n-------- Report Card --------\n";
    cout << left << setw(15) << "Subject" << setw(10) << "Marks" << endl;
    cout << "---------------------------------<<endl";
    cout << left << setw(15) << "subject1" << setw(10) << m1 << endl;
    cout << left << setw(15) << "subject2" << setw(10) << m2 << endl;
    cout << left << setw(15) << "subject3" << setw(10) << m3 << endl;
    cout << left << setw(15) << "subject4" << setw(10) << m4 << endl;
    cout << left << setw(15) << "subject5" << setw(10) << m5 << endl;

     cout << "---------------------------------<<endl";

cout << left << setw(15) << "Total" << setw(10) << total << endl;
cout << left << setw(15) << "Percentage" << setw(10) << fixed << setprecision(2) << percentage << "%" << endl;
cout << left << setw(15) << "Grade" << setw(10) << grade << endl;

string result = (percentage >= 50) ? "Pass" : "Fail";

cout << left << setw(15) << "Result" << setw(10) << result << endl;

return 0;
}
