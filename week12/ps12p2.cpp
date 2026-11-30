
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

const int SIZE = 8;

void readData(string city[], int pop[]);
void display(string city[], int pop[]);
int search(string city[], string name);

int main()
{
    string city[SIZE], name;
    int pop[SIZE];

    readData(city, pop);
    display(city, pop);

    cout << "\nEnter city name, Ctrl+Z to stop: ";

    while (cin >> name)
    {
        int pos = search(city, name);

        if (pos == -1)
            cout << name << " not found" << endl;
        else
            cout << city[pos] << " has a population of "
            << pop[pos] << endl;

        cout << "\nEnter city name, Ctrl+Z to stop: ";
    }

    cout << "\nGoodbye. Have a nice day.\n";

    return 0;
}

void readData(string city[], int pop[])
{
    ifstream inFile("Citydata.txt");

    if (!inFile)
    {
        cout << "Error: Cannot open Citydata.txt" << endl;
        exit(1);
    }

    for (int i = 0; i < SIZE; i++)
        inFile >> city[i] >> pop[i];

    inFile.close();
}

void display(string city[], int pop[])
{
    for (int i = 0; i < SIZE; i++)
        cout << city[i] << " " << pop[i] << endl;
}

int search(string city[], string name)
{
    for (int i = 0; i < SIZE; i++)
    {
        if (city[i] == name)
            return i;
    }

    return -1;
}
