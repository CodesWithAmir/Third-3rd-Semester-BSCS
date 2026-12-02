/*
================================================================================
  PROGRAM: Examination Form Waiting Queue
  DESCRIPTION:
  1. Adds a student at the end of the waiting queue.
  2. Removes a student when the examination form is submitted.
  3. Displays all students waiting in the queue.
  4. Counts the total number of waiting students.
================================================================================
*/

#include<iostream>
#include<string>
using namespace std;

class Student
{
public:
    int studentId;
    string studentName;
    Student* next;

    Student(int id, string name)
    {
        studentId = id;
        studentName = name;
        next = 0;
    }
};

class StudentQueue
{
private:
    Student* front;
    Student* rear;
    int nextId;

public:
    StudentQueue()
    {
        front = 0;
        rear = 0;
        nextId = 1001;
    }

    ~StudentQueue()
    {
        while(front != 0)
        {
            Student* deleteStudent = front;
            front = front->next;
            delete deleteStudent;
        }

        rear = 0;
    }

    void addStudent(string name)
    {
        Student* newStudent = new Student(nextId, name);
        nextId++;

        if(front == 0)
        {
            front = rear = newStudent;
        }
        else
        {
            rear->next = newStudent;
            rear = newStudent;
        }

        cout << "Student added. Student ID: " << newStudent->studentId << endl;
    }

    void removeStudent(int id)
    {
        if(front == 0)
        {
            cout << "Waiting queue is empty." << endl;
            return;
        }

        Student* current = front;
        Student* previous = 0;

        while(current != 0 && current->studentId != id)
        {
            previous = current;
            current = current->next;
        }

        if(current == 0)
        {
            cout << "Student ID not found." << endl;
            return;
        }

        if(current == front)
        {
            front = front->next;
        }
        else
        {
            previous->next = current->next;
        }

        if(current == rear)
        {
            rear = previous;
        }

        cout << "Form submitted for " << current->studentName << "." << endl;
        delete current;
    }

    void displayStudents()
    {
        if(front == 0)
        {
            cout << "No students are waiting." << endl;
            return;
        }

        Student* current = front;
        cout << "\n--- Students Waiting for Examination Form ---" << endl;

        while(current != 0)
        {
            cout << "Student ID: " << current->studentId
                 << " | Student Name: " << current->studentName << endl;
            current = current->next;
        }
    }

    void countStudents()
    {
        int count = 0;
        Student* current = front;

        while(current != 0)
        {
            count++;
            current = current->next;
        }

        cout << "Total students waiting: " << count << endl;
    }
};

int main()
{
    StudentQueue queue;
    int choice;

    do
    {
        cout << "\n========================================" << endl;
        cout << "       EXAMINATION FORM QUEUE           " << endl;
        cout << "========================================" << endl;
        cout << "1. Add student" << endl;
        cout << "2. Submit form" << endl;
        cout << "3. Display students" << endl;
        cout << "4. Count students" << endl;
        cout << "5. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice)
        {
        case 1:
        {
            string name;
            cout << "Enter student name: ";
            cin.ignore();
            getline(cin, name);
            queue.addStudent(name);
            break;
        }
        case 2:
        {
            int id;
            cout << "Enter student ID: ";
            cin >> id;
            queue.removeStudent(id);
            break;
        }
        case 3:
            queue.displayStudents();
            break;
        case 4:
            queue.countStudents();
            break;
        case 5:
            cout << "Exiting program." << endl;
            break;
        default:
            cout << "Invalid choice. Try again." << endl;
        }
    } while(choice != 5);

    return 0;
}
