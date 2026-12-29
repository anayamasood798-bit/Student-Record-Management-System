#include "results (1).h"

extern Node* head;

float calculatePercentage(float marks)
{
    return marks;
}

char calculateGrade(float percentage)
{
    if (percentage >= 80)
        return 'A';
    else if (percentage >= 70)
        return 'B';
    else if (percentage >= 60)
        return 'C';
    else if (percentage >= 50)
        return 'D';
    else
        return 'F';
}

void displayResult()
{
    if (head == NULL)
    {
        cout << "No Students Found!" << endl;
        return;
    }

    Node* temp = head;

    while (temp != NULL)
    {
        float percentage = calculatePercentage(temp->data.marks);
        char grade = calculateGrade(percentage);

        cout << "\nRoll Number: " << temp->data.rollNo;
        cout << "\nName: " << temp->data.name;
        cout << "\nPercentage: " << percentage << "%";
        cout << "\nGrade: " << grade << endl;

        temp = temp->next;
    }
}
