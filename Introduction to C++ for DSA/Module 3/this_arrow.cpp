#include<bits/stdc++.h>
using namespace std;
class Student
{
    public:
    int roll;
    int cls;
    double gpa;
    Student(int roll, int cls, double gpa)
    {
        (*this).roll = roll;//this->roll = roll;
        this->cls = cls;
        (*this).gpa = gpa;
    }
};
int main()
{
    Student rahim(45,5,3.2);
    Student karim(5,5,4.2);
    cout << rahim.roll << " " << rahim.cls << " " << rahim.gpa << "\n";
    cout << karim.roll << " " << karim.cls << " " << karim.gpa << "\n";
    return 0;
}