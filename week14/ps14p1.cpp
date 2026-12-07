
#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

class Membership
{
private:
    string firstName;
    string lastName;
    int age;
    string membershipType;
    double membershipCost;

public:

    // Constructor with default values
    Membership()
    {
        firstName = "Not Entered";
        lastName = "Not Entered";
        age = 18;
        membershipType = "Bronze";
        membershipCost = 500.00;
    }

    // First name method
    void Member_First_Name(string name)
    {
        if (name != "")
            firstName = name;
    }

    string Member_First_Name()
    {
        return firstName;
    }

    // Last name method
    void Member_Last_Name(string name)
    {
        if (name != "")
            lastName = name;
    }

    string Member_Last_Name()
    {
        return lastName;
    }

    // Age method
    void Member_Age(int memberAge)
    {
        if (memberAge > 0)
            age = memberAge;
    }

    int Member_Age()
    {
        return age;
    }

    // Membership type method
    void Membership_Type(string type)
    {
        if (type == "Gold" || type == "gold")
            membershipType = "Gold";
        else if (type == "Silver" || type == "silver")
            membershipType = "Silver";
        else if (type == "Bronze" || type == "bronze")
            membershipType = "Bronze";
    }

    string Membership_Type()
    {
        return membershipType;
    }

    // Calculate membership cost
    double Membership_Cost()
    {
        if (membershipType == "Gold")
            membershipCost = 1200.00;
        else if (membershipType == "Silver")
            membershipCost = 1000.00;
        else
            membershipCost = 500.00;

        // Apply 10% discount for members older than 50
        if (age > 50)
            membershipCost = membershipCost * 0.90;

        return membershipCost;
    }
};

int main()
{
    Membership member;

    string first, last, type;
    int age;
    char choice;

    do
    {
        cout << "\nHEALTH CLUB MEMBERSHIP\n";

        cout << "Enter First Name: ";
        getline(cin, first);
        member.Member_First_Name(first);

        cout << "Enter Last Name: ";
        getline(cin, last);
        member.Member_Last_Name(last);

        cout << "Enter Age (Default 18): ";
        string ageInput;
        getline(cin, ageInput);

        if (ageInput != "")
        {
            age = stoi(ageInput);
            member.Member_Age(age);
        }

        cout << "Enter Membership Type (Gold, Silver, Bronze): ";
        getline(cin, type);
        member.Membership_Type(type);

        // Display membership information
        cout << "\nMEMBERSHIP INFORMATION\n";
        cout << "First Name: " << member.Member_First_Name() << endl;
        cout << "Last Name: " << member.Member_Last_Name() << endl;
        cout << "Age: " << member.Member_Age() << endl;
        cout << "Membership Type: " << member.Membership_Type() << endl;

        cout << fixed << setprecision(2);
        cout << "Membership Cost: $"
            << member.Membership_Cost() << endl;

        cout << "\nEnter another member? (Y/N): ";
        cin >> choice;
        cin.ignore(10000, '\n');

    } while (choice == 'Y' || choice == 'y');

    cout << "\nProgram ended.\n";

    return 0;
}
