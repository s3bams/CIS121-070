
#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>
using namespace std;

const int SIZE = 10;

void readData(string first[], string last[], double salary[]);
void display(string first[], string last[], double salary[]);
int search(string last[], string name);

int main()
{
    string first[SIZE], last[SIZE], name;
    double salary[SIZE];

    readData(first, last, salary);
    display(first, last, salary);

    cout << "\nEnter employee last name (QUIT to stop): ";
    cin >> name;

    while (name != "QUIT")
    {
        int pos = search(last, name);

        if (pos == -1)
            cout << name << " not found" << endl;
        else
        {
            cout << first[pos] << " " << last[pos] << " $"
                << fixed << setprecision(2) << salary[pos] << endl;
        }

        cout << "\nEnter employee last name (QUIT to stop): ";
        cin >> name;
    }

    return 0;
}

void readData(string first[], string last[], double salary[])
{
    ifstream inFile("Empldata.txt");

    for (int i = 0; i < SIZE; i++)
        inFile >> first[i] >> last[i] >> salary[i];

    inFile.close();
}

void display(string first[], string last[], double salary[])
{
    for (int i = 0; i < SIZE; i++)
        cout << first[i] << " " << last[i] << " $"
        << fixed << setprecision(2) << salary[i] << endl;
}

int search(string last[], string name)
{
    for (int i = 0; i < SIZE; i++)
        if (last[i] == name)
            return i;

    return -1;
}
