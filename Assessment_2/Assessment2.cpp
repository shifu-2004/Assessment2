// Create a lecture management System
#include <iostream>
#include <string.h>
using namespace std;
class LECTURE
{
public:
    string lecturer_name;
    string course;
    string sub_name;
    int lect_no;
    LECTURE()
    {
        lecturer_name = "";
        course = "";
        sub_name = "";
        lect_no = 0;
    }

    void display()
    {
        cout<<endl;
        // cout << lecturer_name <<"\t";
        // cout << sub_name <<"\t\t";
        // cout << course <<"\t\t";
        // cout << lect_no <<"\t\t"<< endl;

        cout<<endl;
        cout << "LECTURER NAME IS "<<lecturer_name <<endl;
        cout <<"SUBJECT NAME IS "<<sub_name <<endl;
        cout <<"COURSE NAME IS "<<course <<endl;
        cout << "LECTURER NUMBER IS "<<lect_no << endl;
    }

    LECTURE(string a, string b, string c, int d)
    {
        lecturer_name = a;
        course = b;
        sub_name = c;
        lect_no = d;
    }
};

int main()
{

    LECTURE l1[5];
    int i;
    for (i = 0; i < 5; i++)
    {
        cout <<"ENTER LECTURER NAME::";
        getline(cin,l1[i].lecturer_name);
        cout << "ENTER SUBJECT NAME::";
        // cin >> l1[i].sub_name;
        getline(cin,l1[i].sub_name);
        cout << "ENTER COURSE NAME::";
        // cin >> l1[i].course;
        getline(cin,l1[i].course);
        cout << "ENTER LECTURER NUMBER::";
        cin >> l1[i].lect_no;
        cin.ignore();
    }
    // cout << "Lecturer Name    ||   Subject   || Course    || Lecturer No  ";
    cout<<"<<<<<<<<<LECTURER'S DETAILS>>>>>>>>>";
    for (i = 0; i < 5; i++)
    {
        LECTURE l2(l1[i].lecturer_name, l1[i].sub_name, l1[i].course, l1[i].lect_no);
        l2.display();
    }

    return 0;
}