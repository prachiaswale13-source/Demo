#include<iostream>
using namespace std;

int main() {
    int choice;
    int m1=0,m2=0,m3=0,m4=0,m5=0;
    int total;
    float percentage;

    do
{
    cout<<"\n==== STUDENT MARKS MANAGEMENT ====";
    cout<<"\n1.Enter Student Marks";
    cout<<"\n2.Display Result";
    cout<<"\nEnter your choice:";
    cin>>choice;

    switch(choice)
    {
        case 1:
        cout<<"\nEnter marks of 5 subject:";
        cout<<"\nSubject 1:";
        cin>>m1;
        cout<<"\nSubject 2:";
        cin>>m2;
        cout<<"\nSubject 3:";
        cin>>m3;
        cout<<"\nSubject 4:";
        cin>>m4;
        cout<<"\nSubject 5:";
        cin>>m5;
        cout<<"\nMarks Saved Successfully!";
        break;

        case 2:
        total = m1+m2+m3+m4+m5;
        percentage= total/5.0;
        cout<<"\nTotal Marks:<<total";
        cout<<"\nPercentage:"<<percentage<<"%";
        if(m1>=35 && m3>=35 && m4=35 && m5=35)
         
    