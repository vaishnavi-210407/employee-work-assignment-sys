#include<iostream>
using namespace std;

class Employee{
    protected:
        int employeeId;
        string name;
        string department;
        bool isAssigned;    
    public:
        void addEmployee(int employeeId, string name, string department) {
            this->employeeId = employeeId;
            this->name = name;
            this->department = department;
            this->isAssigned = false;
        }
        void viewEmployeeDetails() {
            cout << "--------------------------------------------------\n";
            cout << "EmployeeId" << this->employeeId << endl;
            cout << "Name" << this->name << endl;
            cout << "Department" << this->department << endl;
            cout << "Assingment status" << (this->isAssigned == false ? "Yes" : "No") << endl;
            cout << "--------------------------------------------------\n";
        }
};

class AssignedEmployee : public Employee {
    private:
        string taskName;
        string assignedDate;
    public:
        void assignTask(string taskName, string assignTask) {
            this->taskName = taskName;
            this->assignedDate = assignedDate;
        }
        void removeTask() {}
};

int main() {
    int idx = 0;
    int choice;

    do {
        cout << "Press 1 to Add Employee..." << endl;
        cout << "Press 2 to Assign Task..." << endl;
        cout << "Press 3 to Remove Task..." << endl;
        cout << "Press 4 to View All Employees..." << endl;
        cout << "Press 5 to Exit...";
        cout << "Press 0 to Thank you..." << endl;
        cout << "Enter your choice" << endl;
        cin >> choice;

        switch (choice) {
        case 1 : {
            int emplyeeId;
            string name;
            string department;

            cout << "Enter employeeId: ";
            cin >> emplyeeId;

            cin.ignore();

            cout << "Enter the name of employee: ";
            getline(cin, name);

            cout << "Enter department: ";
            getline(cin, department);

            break;
        }
        case 2 : {
            string taskName;
            string assignedDate;
            
            break;
        }
        case 3 : {
            
            break;
        }
        case 4 : {
            
            break;
        }
        case 5 : {
            cout << "Exit....";
            break;
        }
        case 0 : {
            cout << "Thank you...";
            break;
        }
        }

    } while (choice != 0);
    

    return 0;
}