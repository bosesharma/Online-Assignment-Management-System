#include <iostream>
#include <string>
using namespace std;

class Assignment
{
private:
    string studentName[10];
    string assignmentName[10];
    int marks[10];
    bool submitted[10];
    bool evaluated[10];

    int count;

public:

    Assignment()
    {
        count = 0;

        for (int i = 0; i < 10; i++)
        {
            marks[i] = 0;
            submitted[i] = false;
            evaluated[i] = false;
        }
    }

    // Submit Assignment
    void submitAssignment()
    {
        if (count >= 10)
        {
            cout << "Submission limit reached!" << endl;
            return;
        }

        cout << "Enter Student Name: ";
        cin >> studentName[count];

        cout << "Enter Assignment Name: ";
        cin >> assignmentName[count];

        submitted[count] = true;

        cout << "Assignment submitted successfully!" << endl;

        count++;
    }

    // Display Assignments
    void displayAssignments()
    {
        if (count == 0)
        {
            cout << "No assignments submitted!" << endl;
            return;
        }

        cout << "\n----- ASSIGNMENT DETAILS -----" << endl;

        for (int i = 0; i < count; i++)
        {
            cout << "\nStudent Name: " << studentName[i] << endl;
            cout << "Assignment Name: " << assignmentName[i] << endl;

            if (evaluated[i])
            {
                cout << "Marks: " << marks[i] << "/100" << endl;
                cout << "Status: Evaluated" << endl;
            }
            else
            {
                cout << "Status: Submitted - Not Evaluated" << endl;
            }
        }
    }

    // Evaluate Assignment
    void evaluateAssignment()
    {
        string name;
        int mark;

        cout << "Enter Student Name: ";
        cin >> name;

        for (int i = 0; i < count; i++)
        {
            if (studentName[i] == name)
            {
                cout << "Enter Marks (0-100): ";
                cin >> mark;

                if (mark < 0 || mark > 100)
                {
                    cout << "Invalid Marks!" << endl;
                    return;
                }

                marks[i] = mark;
                evaluated[i] = true;

                cout << "Assignment evaluated successfully!" << endl;
                return;
            }
        }

        cout << "Student not found!" << endl;
    }

    // Check Marks
    void checkMarks()
    {
        string name;

        cout << "Enter Student Name: ";
        cin >> name;

        for (int i = 0; i < count; i++)
        {
            if (studentName[i] == name)
            {
                if (evaluated[i])
                {
                    cout << "Student Name: " << studentName[i] << endl;
                    cout << "Assignment: " << assignmentName[i] << endl;
                    cout << "Marks: " << marks[i] << "/100" << endl;
                }
                else
                {
                    cout << "Assignment is not evaluated yet!" << endl;
                }

                return;
            }
        }

        cout << "Student not found!" << endl;
    }
};

int main()
{
    Assignment a;
    int choice;

    do
    {
        cout << "\n===== ONLINE ASSIGNMENT SYSTEM =====" << endl;

        cout << "1. Submit Assignment" << endl;
        cout << "2. View Assignments" << endl;
        cout << "3. Evaluate Assignment" << endl;
        cout << "4. Check Marks" << endl;
        cout << "5. Exit" << endl;

        cout << "\nEnter Your Choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                a.submitAssignment();
                break;

            case 2:
                a.displayAssignments();
                break;

            case 3:
                a.evaluateAssignment();
                break;

            case 4:
                a.checkMarks();
                break;

            case 5:
                cout << "Thank you for using the system!" << endl;
                break;

            default:
                cout << "Invalid Choice! Try Again." << endl;
        }

    } while (choice != 5);

    return 0;
}
