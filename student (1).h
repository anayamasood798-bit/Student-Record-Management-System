
#ifndef STUDENT_H
#define STUDENT_H

#include <iostream>
#include <string>

using namespace std;

struct Student
{
    int rollNo;
    string name;
    float marks;
};

struct Node
{
    Student data;
    Node* next;
};

void addStudent();
void displayStudents();
void updateStudent();
void deleteStudent();

void searchStudentByRollNo();
void searchStudentByName();

void sortByRollNo();
void sortByName();
void sortByMarks();

#endif

