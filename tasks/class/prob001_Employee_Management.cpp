
#include <iostream>
#include <string>
using namespace std;

class Employee
{
private:
    string name;
    int id;
    float hourlyRate;
    float hoursWorked;

public:

    void SetData(string n, int idv, float r, float h)
    {
        name = n;
        id = idv;
        hourlyRate = r;
        hoursWorked = h;
    }

    void Display()
    {
        cout << "Name: " << name << endl;
        cout << "ID: " << id << endl;
        cout << "Hourly Rate: " << hourlyRate << endl;
        cout << "Hours Worked: " << hoursWorked << endl;
    }

    float CalcSalary()
    {
        return hourlyRate * hoursWorked;
    }
};

int main()
{
    int N;

    cout << "Enter number of employees: ";
    cin >> N;

    Employee *E = new Employee[N];

    for (int i = 0; i < N; i++)
    {
        string n;
        int idv;
        float r, h;

        cout << "\nEnter Employee Name: ";
        cin >> n;

        cout << "Enter Employee ID: ";
        cin >> idv;

        cout << "Enter Hourly Rate: ";
        cin >> r;

        cout << "Enter Hours Worked: ";
        cin >> h;

        E[i].SetData(n, idv, r, h);
    }

    for (int i = 0; i < N; i++)
    {
        cout << "\nEmployee " << i + 1 << endl;

        E[i].Display();

        cout << "Salary: " << E[i].CalcSalary() << endl;
    }

    delete[] E;

    return 0;
}
