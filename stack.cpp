#include <iostream>
#include "stack.h"

using namespace std;
extern Node* head;

StackNode* top = NULL;

void push(Student s)
{
    StackNode* newNode = new StackNode;

    newNode->data = s;
    newNode->next = top;

    top = newNode;
}

Student pop()
{
    Student s = top->data;

    StackNode* temp = top;
    top = top->next;

    delete temp;

    return s;
}

bool isEmpty()
{
    return top == NULL;
}

void undoDelete()
{
    if (isEmpty())
    {
        cout << "No Deleted Student to Restore!" << endl;
        return;
    }

    Student s = pop();

    Node* newNode = new Node;
    newNode->data = s;
    newNode->next = head;
    head = newNode;

    cout << "Student Restored Successfully!" << endl;
}