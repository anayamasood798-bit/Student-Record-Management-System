#include <iostream>
#include "student (1).h"
#include "results (1).h"
#include "file_handling (1).h"
#include "stack.h"

using namespace std;

int main()
{
    int choice;

    do
    {
        cout << "\n===== STUDENT MANAGEMENT SYSTEM =====" << endl;
        cout << "1. Add Student" << endl;
        cout << "2. Display Students" << endl;
        cout << "3. Update Student" << endl;
        cout << "4. Delete Student" << endl;
        cout << "5. Search Student by Roll Number" << endl;
        cout << "6. Search Student by Name" << endl;
        cout << "7. Sort Students" << endl;
		cout << "8. Display Percentage & Grade" << endl;
		cout << "9. Save Students to File" << endl;
		cout << "10. Load Students from File" << endl;
		cout << "11. Undo Delete" << endl;
        cout << "12. Exit" << endl;
        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                addStudent();
                break;

            case 2:
                displayStudents();
                break;

            case 3:
                updateStudent();
                break;

            case 4:
                deleteStudent();
                break;

            case 5:
                searchStudentByRollNo();
                break;

            case 6:
                searchStudentByName();
                break;

            case 7:
            {
                int sortChoice;

                cout << "\n1. Sort by Roll Number" << endl;
                cout << "2. Sort by Name" << endl;
                cout << "3. Sort by Marks" << endl;
                cout << "Enter your choice: ";
                cin >> sortChoice;

                if (sortChoice == 1)
                    sortByRollNo();
                else if (sortChoice == 2)
                    sortByName();
                else if (sortChoice == 3)
                    sortByMarks();
                else
                    cout << "Invalid choice!" << endl;

                break;
            }
            case 8:
    			displayResult();
    			break;
    		case 9:
			    saveToFile();
			    break;

			case 10:
    			loadFromFile();
    			break;
            case 11:
                undoDelete();
                break;

            case 12:
                cout << "Program closed!" << endl;
                break;
            
            default:
                cout << "Invalid choice! Try again." << endl;
        }

    } while (choice != 12);

    return 0;
}

