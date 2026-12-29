#ifndef STACK_H
#define STACK_H

#include "student (1).h"

struct StackNode
{
    Student data;
    StackNode* next;
};

void push(Student s);
Student pop();
bool isEmpty();
void undoDelete();

#endif
