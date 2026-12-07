
#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

class Computer
{
private:
    string make;
    string model;
    string cpu;
    string ram;
    string hardDrive;
    string computerType;
    double computerCost;

public:

    // Constructor with default values
    Computer()
    {
        make = "Lenovo";
        model = "LE100A";
        cpu = "Intel";
        ram = "32GB";
        hardDrive = "HD";
        computerType = "Laptop";
        computerCost = 0.00;
    }

    // Computer Make
    void Computer_Make(string computerMake)
    {
        if (computerMake == "Lenovo" ||
            computerMake == "HP" ||
            computerMake == "Apple")
        {
            make = computerMake;
        }
    }

    string Computer_Make()
    {
        return make;
    }

    // Computer Model
    void Computer_Model(string computerModel)
    {
        if (computerModel != "")
            model = computerModel;
    }

    string Computer_Model()
    {
        return model;
    }

    // Computer CPU
    void Computer_CPU(string computerCPU)
    {
        if (computerCPU == "Intel" || computerCPU == "AMD")
            cpu = computerCPU;
    }

    string Computer_CPU()
    {
        return cpu;
    }

    // Computer RAM
    void Computer_RAM(string computerRAM)
    {
        if (computerRAM == "8GB" ||
            computerRAM == "16GB" ||
            computerRAM == "32GB")
        {
            ram = computerRAM;
        }
    }

    string Computer_RAM()
    {
        return ram;
    }

    // Computer Hard Drive
    void Computer_Hard_Drive(string drive)
    {
        if (drive == "SSD" || drive == "HD")
            hardDrive = drive;
    }

    string Computer_Hard_Drive()
    {
        return hardDrive;
    }

    // Computer Type
    void Computer_Type(string type)
    {
        if (type == "Laptop" ||
            type == "Notebook" ||
            type == "Tablet" ||
            type == "Desktop")
        {
            computerType = type;
        }
    }

    string Computer_Type()
    {
        return computerType;
    }

    // Calculate Computer Cost
    double Computer_Cost()
    {
        computerCost = 0.00;

        // Computer Make
        if (make == "Lenovo")
            computerCost += 1200.00;
        else if (make == "HP")
            computerCost += 1000.00;
        else if (make == "Apple")
            computerCost += 2000.00;

        // CPU
        if (cpu == "Intel")
            computerCost += 200.00;

        // RAM
        if (ram == "16GB")
            computerCost += 300.00;
        else if (ram == "32GB")
            computerCost += 500.00;

        // Hard Drive
        if (hardDrive == "SSD")
            computerCost += 500.00;

        // Computer Type
        if (computerType == "Laptop")
            computerCost += 300.00;
        else if (computerType == "Tablet")
            computerCost -= 200.00;

        return computerCost;
    }
};

int main()
{
    Computer computer;

    string make, model, cpu, ram, drive, type;
    char choice;

    do
    {
        cout << "\nCOMPUTER ASSET INFORMATION\n";

        cout << "Enter Computer Make (Lenovo, HP, Apple): ";
        getline(cin, make);
        computer.Computer_Make(make);

        cout << "Enter Computer Model (Default LE100A): ";
        getline(cin, model);
        computer.Computer_Model(model);

        cout << "Enter CPU (Intel or AMD): ";
        getline(cin, cpu);
        computer.Computer_CPU(cpu);

        cout << "Enter RAM (8GB, 16GB, 32GB): ";
        getline(cin, ram);
        computer.Computer_RAM(ram);

        cout << "Enter Hard Drive (SSD or HD): ";
        getline(cin, drive);
        computer.Computer_Hard_Drive(drive);

        cout << "Enter Computer Type "
            << "(Laptop, Notebook, Tablet, Desktop): ";
        getline(cin, type);
        computer.Computer_Type(type);

        // Display computer information
        cout << "\nCOMPUTER ASSET INFORMATION\n";

        cout << "Computer Make: "
            << computer.Computer_Make() << endl;

        cout << "Computer Model: "
            << computer.Computer_Model() << endl;

        cout << "Computer CPU: "
            << computer.Computer_CPU() << endl;

        cout << "Computer RAM: "
            << computer.Computer_RAM() << endl;

        cout << "Hard Drive: "
            << computer.Computer_Hard_Drive() << endl;

        cout << "Computer Type: "
            << computer.Computer_Type() << endl;

        cout << fixed << setprecision(2);

        cout << "Computer Cost: $"
            << computer.Computer_Cost() << endl;

        cout << "\nEnter another computer? (Y/N): ";
        cin >> choice;
        cin.ignore(10000, '\n');

    } while (choice == 'Y' || choice == 'y');

    cout << "\nProgram ended.\n";

    return 0;
}
