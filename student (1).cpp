
#include "student (1).h"
#include "stack.h"

Node* head = NULL;

bool rollExists(int roll)
{
    Node* temp = head;

    while (temp != NULL)
    {
        if (temp->data.rollNo == roll)
            return true;

        temp = temp->next;
    }

    return false;
}

void addStudent()
{
    Student s;

    cout << "Enter Roll Number: ";
    cin >> s.rollNo;

    if (rollExists(s.rollNo))
    {
        cout << "Roll Number already exists!" << endl;
        return;
    }

    cin.ignore();

    cout << "Enter Student Name: ";
    getline(cin, s.name);

    cout << "Enter Marks: ";
    cin >> s.marks;

    Node* newNode = new Node;
    newNode->data = s;
    newNode->next = NULL;

    if (head == NULL)
        head = newNode;
    else
    {
        Node* temp = head;

        while (temp->next != NULL)
            temp = temp->next;

        temp->next = newNode;
    }

    cout << "Student Added Successfully!" << endl;
}

void displayStudents()
{
    if (head == NULL)
    {
        cout << "No Students Found!" << endl;
        return;
    }

    Node* temp = head;

    while (temp != NULL)
    {
        cout << "\nRoll Number: " << temp->data.rollNo;
        cout << "\nName: " << temp->data.name;
        cout << "\nMarks: " << temp->data.marks << endl;

        temp = temp->next;
    }
}

void updateStudent()
{
    int roll;

    cout << "Enter Roll Number to Update: ";
    cin >> roll;

    Node* temp = head;

    while (temp != NULL)
    {
        if (temp->data.rollNo == roll)
        {
            cin.ignore();

            cout << "Enter New Name: ";
            getline(cin, temp->data.name);

            cout << "Enter New Marks: ";
            cin >> temp->data.marks;

            cout << "Student Updated Successfully!" << endl;
            return;
        }

        temp = temp->next;
    }

    cout << "Student Not Found!" << endl;
}

void deleteStudent()
{
    int roll;

    cout << "Enter Roll Number to Delete: ";
    cin >> roll;

    Node* temp = head;
    Node* prev = NULL;

    while (temp != NULL)
    {
        if (temp->data.rollNo == roll)
        {
            push(temp->data);

            if (prev == NULL)
                head = temp->next;
            else
                prev->next = temp->next;

            delete temp;

            cout << "Student Deleted Successfully!" << endl;
            return;
        }

        prev = temp;
        temp = temp->next;
    }

    cout << "Student Not Found!" << endl;
}

void searchStudentByRollNo()
{
    int roll;

    cout << "Enter Roll Number: ";
    cin >> roll;

    Node* temp = head;

    while (temp != NULL)
    {
        if (temp->data.rollNo == roll)
        {
            cout << "Student Found!" << endl;
            cout << "Name: " << temp->data.name << endl;
            cout << "Marks: " << temp->data.marks << endl;
            return;
        }

        temp = temp->next;
    }

    cout << "Student Not Found!" << endl;
}

void searchStudentByName()
{
    string name;

    cin.ignore();

    cout << "Enter Student Name: ";
    getline(cin, name);

    Node* temp = head;

    while (temp != NULL)
    {
        if (temp->data.name == name)
        {
            cout << "Student Found!" << endl;
            cout << "Roll Number: " << temp->data.rollNo << endl;
            cout << "Marks: " << temp->data.marks << endl;
            return;
        }

        temp = temp->next;
    }

    cout << "Student Not Found!" << endl;
}

void sortByRollNo()
{
    for (Node* i = head; i != NULL; i = i->next)
    {
        for (Node* j = i->next; j != NULL; j = j->next)
        {
            if (i->data.rollNo > j->data.rollNo)
                swap(i->data, j->data);
        }
    }

    cout << "Sorted by Roll Number!" << endl;
}

void sortByName()
{
    for (Node* i = head; i != NULL; i = i->next)
    {
        for (Node* j = i->next; j != NULL; j = j->next)
        {
            if (i->data.name > j->data.name)
                swap(i->data, j->data);
        }
    }

    cout << "Sorted by Name!" << endl;
}

void sortByMarks()
{
    for (Node* i = head; i != NULL; i = i->next)
    {
        for (Node* j = i->next; j != NULL; j = j->next)
        {
            if (i->data.marks > j->data.marks)
                swap(i->data, j->data);
        }
    }

    cout << "Sorted by Marks!" << endl;
}

