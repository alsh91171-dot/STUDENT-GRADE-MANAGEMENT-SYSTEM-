#include <iostream>
using namespace std;
void Data_Entery(string name[], int marks[])
{
    for (int i = 0; i < 10; i++)
    {
        cout << "Enter student name and marks" << endl;
        cin >> name[i] >> marks[i];
    }
}
void Display_Data(string name[], int marks[])
{
    cout << "Name\t\tMarks" << endl;
    for (int i = 0; i < 10; i++)
    {
        cout << name[i] << "\t\t" << marks[i] << endl;
    }
}
void Lowest_Marks(int marks[])
{
    int lowest = marks[0];
    for (int i = 1; i < 10; i++)
    {
        if (marks[i] < lowest)
        {
            lowest = marks[i];
        }
    }
    cout << "Lowest marks are " << lowest << endl;
}
void Highest_Marks(int marks[])
{
    int highest = marks[0];
    for (int i = 1; i < 10; i++)
    {
        if (marks[i] > highest)
        {
            highest = marks[i];
        }
    }
    cout << "Highest marks are " << highest << endl;
}
void Average(int marks[])
{
    int sum = 0;
    for (int i = 0; i < 10; i++)
    {
        sum = sum + marks[i];
    }
    cout << "Average marks are " << sum / 10 << endl;
}
void Grades(int marks[])
{
    for (int i = 0; i < 10; i++)
    {
        if (marks[i] >= 90)
        {
            cout << "Student " << i + 1 << " has grade A" << endl;
        }
        else if (marks[i] >= 80)
        {
            cout << "Student " << i + 1 << " has grade B" << endl;
        }
        else if (marks[i] >= 70)
        {
            cout << "Student " << i + 1 << " has grade C" << endl;
        }
        else if (marks[i] >= 60)
        {
            cout << "Student " << i + 1 << " has grade D" << endl;
        }
        else
        {
            cout << "Student " << i + 1 << " has grade F" << endl;
        }
    }
}
int main()
{
    int choice;
    string name[10];
    int marks[10];
    cout << "========================STUDENT GRADING SYSTEM========================\n\n\n";
    do
    {
        cout << "1.Enter Student Data" << endl;
        cout << "2.Display Student Data" << endl;
        cout << "3.Calculate Average Marks" << endl;
        cout << "4.Find Highest Marks" << endl;
        cout << "5.Find Lowest Marks" << endl;
        cout << "6.Display Grades" << endl;
        cout << "7.Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;
        if (cin.fail())
        {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Invalid choice. Please enter a number." << endl;
            continue;
        }
        switch (choice)
        {
        case 1:
            Data_Entery(name, marks);
            break;
        case 2:
            Display_Data(name, marks);
            break;
        case 3:
            Average(marks);
            break;
        case 4:
            Highest_Marks(marks);
            break;
        case 5:
            Lowest_Marks(marks);
            break;
        case 6:
            Grades(marks);
            break;
        case 7:
            cout << "Exiting the program." << endl;
            break;
        default:
            cout << "Invalid choice. Please try again." << endl;
        }
    }

    while (choice != 7);
    return 0;
}