
#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>
using namespace std;

const int SIZE = 10;

struct Car
{
    string make;
    string model;
    double msrp;
};

void readData(Car cars[]);
void display(Car cars[]);

int main()
{
    Car cars[SIZE];

    readData(cars);
    display(cars);

    return 0;
}

void readData(Car cars[])
{
    ifstream inFile("Cardata.txt");

    for (int i = 0; i < SIZE; i++)
        inFile >> cars[i].make >> cars[i].model >> cars[i].msrp;

    inFile.close();
}

void display(Car cars[])
{
    for (int i = 0; i < SIZE; i++)
    {
        cout << cars[i].make << " "
            << cars[i].model << " $"
            << fixed << setprecision(2)
            << cars[i].msrp << endl;
    }
}
