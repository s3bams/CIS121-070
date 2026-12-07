
#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

// BASE CLASS - EMPLOYEE

class Employee
{
public:

    Employee();

    void FirstName(string fn);
    string FirstName();

    void LastName(string ln);
    string LastName();

    void Salary(float s);
    float Salary();

    virtual float Bonus();

    ~Employee();

protected:

    string m_fn, m_ln;
    float m_salary;
    float m_bonus;
};

// Constructor
Employee::Employee()
{
    m_fn = "";
    m_ln = "";
    m_salary = 0.00f;
    m_bonus = 0.00f;
}

// Destructor
Employee::~Employee()
{
    cout << "Goodbye" << endl;
}

// First Name
void Employee::FirstName(string fn)
{
    m_fn = fn;
}

string Employee::FirstName()
{
    return m_fn;
}

// Last Name
void Employee::LastName(string ln)
{
    m_ln = ln;
}

string Employee::LastName()
{
    return m_ln;
}

// Salary
void Employee::Salary(float s)
{
    m_salary = s;
}

float Employee::Salary()
{
    return m_salary;
}

// Employee Bonus
float Employee::Bonus()
{
    if (m_salary > 100000.00f)
        m_bonus = m_salary * 0.20f;
    else
        m_bonus = m_salary * 0.10f;

    return m_bonus;
}


// DERIVED CLASS - MANAGER

class Manager : public Employee
{
public:

    float Bonus() override;

    float Long_Term_Bonus();
};

// Override Bonus Method
float Manager::Bonus()
{
    m_bonus = m_salary * 0.50f;

    return m_bonus;
}

// Long Term Bonus Method
float Manager::Long_Term_Bonus()
{
    return m_salary * 0.50f;
}


// MAIN PROGRAM

int main()
{
    Manager mgr;

    string first, last;
    float salary;

    cout << fixed << setprecision(2);

    cout << "Enter First Name: ";
    getline(cin, first);

    cout << "Enter Last Name: ";
    getline(cin, last);

    cout << "Enter Annual Salary: ";
    cin >> salary;

    // Load object with data
    mgr.FirstName(first);
    mgr.LastName(last);
    mgr.Salary(salary);

    // Display Manager Information
    cout << "\nMANAGER INFORMATION" << endl;

    cout << "First Name: "
        << mgr.FirstName() << endl;

    cout << "Last Name: "
        << mgr.LastName() << endl;

    cout << "Annual Salary: $"
        << mgr.Salary() << endl;

    cout << "Annual Bonus: $"
        << mgr.Bonus() << endl;

    cout << "Long Term Bonus: $"
        << mgr.Long_Term_Bonus() << endl;

    return 0;
}
