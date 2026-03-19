#include<bits/stdc++.h>
using namespace std;
class Student
{
    public:
    int roll;
    int cls;
    double gpa;
    Student(int r, int c , double g)
    {
        roll = r;
        cls = c;
        gpa = g;
    }
};
int main()
{
    Student rahim(45,5,3.2);
    Student* karim = new Student(5,5,4.2);
    cout << rahim.roll << " " << rahim.cls << " " << rahim.gpa << "\n";
    cout << karim->roll << " " << karim->cls << " " << karim->gpa << "\n";
    return 0;
}