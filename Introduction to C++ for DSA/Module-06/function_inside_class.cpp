#include<bits/stdc++.h>
using namespace std;
 class Student
    {
        public:
        string name;
        int roll;
        int math;
        int eng;
        Student(string name,int roll,int math,int eng)
        {
            this->name = name;
            this->roll = roll;
            this->math = math;
            this->eng = eng;
        }
        void helo()
        {
            cout << "hello form " << name << endl;
        }
        void total()
        {
            cout << "Total Marks of " << name  << " "<< math+eng <<endl;
        }
    };
int main()
{
    Student sakib("sakib",50,80,85);
    // cout << sakib.name << endl;
    // sakib.helo();
    Student rakib("rakib",53,90,65);
    // rakib.helo();
    sakib.total();
    rakib.total();
    return 0;
}