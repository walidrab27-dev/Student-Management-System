#include <iostream>
#include <vector>
#include <string>
using namespace std;

class student
{
private:
    int id, grade;
    string nameStudent;
    vector<string> courses;

public:
    student(int id, string nameStudent, int grade)
    {
        this->id = id;
        this->nameStudent = nameStudent;
        this->grade = grade;
    }

    int getID() { return id; }
    string getNameStudent() { return nameStudent; }
    int getGrade() { return grade; }

    void addCourse(string course)
    {
        courses.push_back(course);
        cout << "Course is added successfully\n";
    }

    void deleteCourse(string course)
    {
        for (int i = 0; i < courses.size(); i++)
        {
            if (courses[i] == course)
            {
                courses.erase(courses.begin() + i);
                cout << "Course is deleted successfully\n";
                return;
            }
        }
        cout << "Course is not found\n";
    }

    void display()
    {
        cout << "ID: "
            << id << "\nName: " << nameStudent << "\tGrade: " << grade << "\tCourses: \n";

        if (courses.empty())
            cout << "None\n";
        else
        {
            for (int i = 0; i < courses.size(); i++)
                cout << i + 1 << ". " << courses[i] << "\n";
        }
    }
};

class studentManager
{
private:
    vector<student> students;

public:
    void addStudent()
    {
        int id, grade;
        string nameStudent;
        cout << "ID of the student: ";
        cin >> id;
        cout << "Name of the student: ";
        cin.ignore();
        getline(cin, nameStudent);
        cout << "Grade of the student: ";
        cin >> grade;

        students.push_back(student(id, nameStudent, grade));
        cout << "Student is added successfully\n";
    }

    void deleteStudent()
    {
        int id;
        cout << "ID of the student to delete: ";
        cin >> id;

        for (int i = 0; i < students.size(); i++)
        {
            if (students[i].getID() == id)
            {
                students.erase(students.begin() + i);
                cout << "Student is deleted successfully\n";
                return;
            }
        }
        cout << "Student is not found\n";
    }

    void addCourseToStudent()
    {
        int id;
        cout << "ID of the student to add course: ";
        cin >> id;

        for (int i = 0; i < students.size(); i++)
        {
            if (students[i].getID() == id)
            {
                string course;
                cout << "Name of the course to add: ";
                cin.ignore();
                getline(cin, course);
                students[i].addCourse(course);
                return;
            }
        }
        cout << "Student is not found\n";
    }

    void deleteCourseFromStudent()
    {
        int id;
        cout << "ID of the student to delete course: ";
        cin >> id;

        for (int i = 0; i < students.size(); i++)
        {
            if (students[i].getID() == id)
            {
                string course;
                cout << "Name of the course to delete: ";
                cin.ignore();
                getline(cin, course);
                students[i].deleteCourse(course);
                return;
            }
        }
        cout << "Student is not found\n";
    }

    void displayAllStudents()
    {
        if (students.empty())
        {
            cout << "No students available\n";
            return;
        }

        cout << "\n---- List of Students ----\n";
        for (int i = 0; i < students.size(); i++)
        {
            students[i].display();
        }
    }
};

void menu()
{
    studentManager manager;
    int choice;

    do
    {
        cout << "\n===== Student Management System  =====\n";
        cout << "1. Add student\n";
        cout << "2. Delete student\n";
        cout << "3. Add course to student\n";
        cout << "4. delete course from student\n";
        cout << "5. Display all student\n";
        cout << "6. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            manager.addStudent();
            break;
        case 2:
            manager.deleteStudent();
            break;
        case 3:
            manager.addCourseToStudent();
            break;
        case 4:
            manager.deleteCourseFromStudent();
            break;
        case 5:
            manager.displayAllStudents();
            break;
        case 6:
            cout << "Goodbye\n";
            break;
        default:
            cout << "Invalid choice\n";
        }
    } while (choice != 6);
}

int main()
{
    menu();
    return 0;
}