
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

const int SIZE = 10;

void readData(string first[], string last[], double gpa[]);
void display(string first[], string last[], double gpa[]);
void reverse(string first[], string last[], double gpa[]);

int main()
{
    string first[SIZE], last[SIZE];
    double gpa[SIZE];

    readData(first, last, gpa);

    cout << "\nStudent List\n";
    display(first, last, gpa);

    cout << "\nReverse Student List\n";
    reverse(first, last, gpa);

    return 0;
}

void readData(string first[], string last[], double gpa[])
{
    ifstream inFile("Studentdata.txt");

    for (int i = 0; i < SIZE; i++)
        inFile >> first[i] >> last[i] >> gpa[i];

    inFile.close();
}

void display(string first[], string last[], double gpa[])
{
    for (int i = 0; i < SIZE; i++)
        cout << first[i] << " " << last[i] << " " << gpa[i] << endl;
}

void reverse(string first[], string last[], double gpa[])
{
    for (int i = SIZE - 1; i >= 0; i--)
        cout << first[i] << " " << last[i] << " " << gpa[i] << endl;
}
