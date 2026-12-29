#include "file_handling (1).h"
#include <fstream>

extern Node* head;

void saveToFile()
{
    ofstream file("students.txt");

    Node* temp = head;

    while (temp != NULL)
    {
        file << temp->data.rollNo << endl;
        file << temp->data.name << endl;
        file << temp->data.marks << endl;

        temp = temp->next;
    }

    file.close();

    cout << "Students Saved Successfully!" << endl;
}

void loadFromFile()
{
    ifstream file("students.txt");

    if (!file)
    {
        cout << "File Not Found!" << endl;
        return;
    }

    while (head != NULL)
    {
        Node* temp = head;
        head = head->next;
        delete temp;
    }

    Student s;

    while (file >> s.rollNo)
    {
        file.ignore();
        getline(file, s.name);
        file >> s.marks;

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
    }

    file.close();

    cout << "Students Loaded Successfully!" << endl;
}
