#include<bits/stdc++.h>
using namespace std;
class Student
{
    public : 
    int id;
    char name[101];
    char sec;
    int marks;
    
    Student(int id, char name[],char sec,int marks)
    {
        this->id = id;
        strcpy(this->name,name);
        this->sec = sec;
        this->marks = marks;
    }
};
int main()
{
    int x;
    cin >> x;
    while(x--)
    {
    int i,j,k;
    char s[101],d[101],f[101];
    char sc,dc,fc;
    int mr,nr,vr;
    cin >> i >> s >> sc >> mr;
    cin >> j >> d >> dc >> nr;
    cin >> k >> f >> fc >> vr;
    Student s1(i,s,sc,mr);
    Student s2(j,d,dc,nr);
    Student s3(k,f,fc,vr);
    int n = max(s1.marks,s2.marks);
    int m = max(n,s3.marks);
    if(m==s1.marks)
    {
        cout << s1.id << " " << s1.name  << " " << s1.sec << " " << s1.marks << endl;
    }
    else if(m==s2.marks)
    {
        cout << s2.id << " " << s2.name  << " " << s2.sec << " " << s2.marks << endl;
    }
    else
    {
        cout << s3.id << " " << s3.name  << " " << s3.sec << " " << s3.marks  << endl;
    }
    }
    
    return 0;
}