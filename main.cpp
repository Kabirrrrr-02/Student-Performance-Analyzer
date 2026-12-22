
#include <iostream>
#include <string>
#include <vector>
#include <iomanip>
#include <fstream>
#include <sstream>

using namespace std;

// Student structure
struct Student
{
    string id, name;
    int math, science, english;
    float average;
};

vector<Student> students;

void saveStudents()
{
    ofstream file("students.csv");

    if (!file.is_open())
    {
        cout << "Error saving student records!\n";
        return;
    }

    file << "ID,Name,Math,Science,English\n";

    for (size_t i = 0; i < students.size(); i++)
    {
        file << students[i].id << ","
             << students[i].name << ","
             << students[i].math << ","
             << students[i].science << ","
             << students[i].english << "\n";
    }

    file.close();
    cout << "Student records saved successfully!\n";
}

void loadStudents()
{
    ifstream file("students.csv");

    if (!file.is_open())
    {
        return;
    }

    string line;

    // Skip the CSV header
    getline(file, line);

    while (getline(file, line))
    {
        stringstream ss(line);
        Student s;
        string math, science, english;

        getline(ss, s.id, ',');
        getline(ss, s.name, ',');
        getline(ss, math, ',');
        getline(ss, science, ',');
        getline(ss, english, ',');

        if (!math.empty() && !science.empty() && !english.empty())
        {
            s.math = stoi(math);
            s.science = stoi(science);
            s.english = stoi(english);

            s.average = (s.math + s.science + s.english) / 3.0f;

            students.push_back(s);
        }
    }

    file.close();
}

// Add student
void addStudent()
{
    Student s;

    cout << "\nEnter Student Name: ";
getline(cin, s.name);

if (s.name.find_first_not_of(" \t") == string::npos)
{
    cout << "\nStudent name cannot be empty!\n";
    return;
}

   cout << "Enter Math Marks: ";
while (!(cin >> s.math) || s.math < 0 || s.math > 100)
{
    cout << "Invalid input! Enter marks between 0 and 100: ";
    cin.clear();
    cin.ignore(10000, '\n');
}

    cout << "Enter Science Marks: ";
while (!(cin >> s.science) || s.science < 0 || s.science > 100)
{
    cout << "Invalid input! Enter marks between 0 and 100: ";
    cin.clear();
    cin.ignore(10000, '\n');
}

  cout << "Enter English Marks: ";
while (!(cin >> s.english) || s.english < 0 || s.english > 100)
{
    cout << "Invalid input! Enter marks between 0 and 100: ";
    cin.clear();
    cin.ignore(10000, '\n');
}

    if (s.math < 0 || s.math > 100 ||
        s.science < 0 || s.science > 100 ||
        s.english < 0 || s.english > 100)
    {
        cout << "\nInvalid marks! Enter marks between 0 and 100.\n";
        return;
    }

    s.id = "S00" + to_string(students.size() + 1);
    s.average = (s.math + s.science + s.english) / 3.0;

    students.push_back(s);
    saveStudents();

    cout << "\nStudent added successfully!\n";
}

// View all students
void viewStudents()
{
    if (students.empty())
    {
        cout << "\nNo student records found!\n";
        return;
    }

    cout << "\n========== STUDENT RECORDS ==========\n";

    cout << left << setw(10) << "ID"
         << setw(20) << "Name"
         << setw(10) << "Math"
         << setw(10) << "Science"
         << setw(10) << "English"
         << "Average\n";

    for (size_t i = 0; i < students.size(); i++)
    {
        cout << left << setw(10) << students[i].id
             << setw(20) << students[i].name
             << setw(10) << students[i].math
             << setw(10) << students[i].science
             << setw(10) << students[i].english
             << fixed << setprecision(2)
             << students[i].average << endl;
    }
}

// Calculate class average
void classAverage()
{
    if (students.empty())
    {
        cout << "\nNo student records available!\n";
        return;
    }

    float total = 0;

    for (size_t i = 0; i < students.size(); i++)
    {
        total += students[i].average;
    }

    cout << fixed << setprecision(2);
    cout << "\nTotal Students: " << students.size();
    cout << "\nClass Average: " << total / students.size() << endl;
}

// Find topper
void findTopper()
{
    if (students.empty())
    {
        cout << "\nNo student records available!\n";
        return;
    }

    size_t topper = 0;

    for (size_t i = 1; i < students.size(); i++)
    {
        if (students[i].average > students[topper].average)
        {
            topper = i;
        }
    }

    cout << fixed << setprecision(2);
    cout << "\n========== CLASS TOPPER ==========\n";
    cout << "Student Name: " << students[topper].name << endl;
    cout << "Student ID: " << students[topper].id << endl;
    cout << "Average Marks: " << students[topper].average << endl;
}

// Subject-wise analysis
void subjectAnalysis()
{
    if (students.empty())
    {
        cout << "\nNo student records available!\n";
        return;
    }

    float math = 0, science = 0, english = 0;

    for (size_t i = 0; i < students.size(); i++)
    {
        math += students[i].math;
        science += students[i].science;
        english += students[i].english;
    }

    int total = students.size();

    cout << fixed << setprecision(2);
    cout << "\n======= SUBJECT-WISE ANALYSIS =======\n";

    cout << "Mathematics Average: " << math / total << endl;
    cout << "Science Average: " << science / total << endl;
    cout << "English Average: " << english / total << endl;
}
void passFailAnalysis()
{
    if (students.empty())
    {
        cout << "\nNo student records available!\n";
        return;
    }

    int passed = 0;
    int failed = 0;

    for (size_t i = 0; i < students.size(); i++)
    {
        if (students[i].math >= 40 &&
            students[i].science >= 40 &&
            students[i].english >= 40)
        {
            passed++;
        }
        else
        {
            failed++;
        }
    }

    float passPercentage =
        (passed * 100.0f) / students.size();

    cout << "\n========== PASS/FAIL ANALYSIS ==========\n";
    cout << "Total Students: " << students.size() << endl;
    cout << "Passed Students: " << passed << endl;
    cout << "Failed Students: " << failed << endl;
    cout << "Pass Percentage: " << passPercentage << "%\n";
}
// Main function
int main()
{
    loadStudents();
    int choice;

    do
    {
        cout << "\n====================================\n";
        cout << "     STUDENT PERFORMANCE ANALYZER\n";
        cout << "====================================\n";

        cout << "1. Add Student\n";
        cout << "2. View All Students\n";
        cout << "3. Class Average\n";
        cout << "4. Find Topper\n";
        cout << "5. Subject-wise Analysis\n";
        cout << "6. Pass/Fail Analysis\n";
        cout << "7. Exit\n";

        cout << "\nEnter your choice: ";
        cin >> choice;
        cin.ignore(10000, '\n');

        switch (choice)
        {
            case 1:
                addStudent();
                break;

            case 2:
                viewStudents();
                break;

            case 3:
                classAverage();
                break;

            case 4:
                findTopper();
                break;

            case 5:
                subjectAnalysis();
                break;

            case 6:
                passFailAnalysis();
                break;

            case 7:
                cout << "\nThank you for using the application!\n";
                break;

            default:
                cout << "\nInvalid choice! Try again.\n";
        }

    } while (choice != 7);

    return 0;
}
