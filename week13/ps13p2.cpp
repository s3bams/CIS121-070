
#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <iomanip>
using namespace std;

struct Student
{
    string first;
    string last;
    double gpa;
};

void readData(vector<Student>& students);
void display(vector<Student> students);

int main()
{
    vector<Student> students;

    readData(students);
    display(students);

    return 0;
}

void readData(vector<Student>& students)
{
    ifstream inFile("Studentdata.txt");

    Student temp;

    for (int i = 0; i < 10; i++)
    {
        inFile >> temp.first >> temp.last >> temp.gpa;
        students.push_back(temp);
    }

    inFile.close();
}

void display(vector<Student> students)
{
    for (int i = 0; i < students.size(); i++)
    {
        cout << students[i].first << " "
            << students[i].last << " "
            << fixed << setprecision(2)
            << students[i].gpa << endl;
    }
}
