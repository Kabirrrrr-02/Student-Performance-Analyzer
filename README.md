# Student-Performance-Analyzer
A C++ based Student Performance Analyzer with CSV data storage, performance analytics, and an Excel dashboard.
# Student Performance Analyzer

A C++-based Student Performance Analyzer that manages student records, calculates academic performance, and generates an Excel dashboard for data visualization.

## Features

- Add and view student records
- Automatically generate student IDs
- Calculate individual and class averages
- Identify the class topper
- Perform subject-wise performance analysis
- Analyze pass and fail statistics
- Validate student names and marks
- Store and retrieve records using CSV files
- Visualize performance through an Excel dashboard

## Technologies Used

- C++
- CSV File Handling
- Microsoft Excel
- Data Analysis and Visualization

## Project Structure

```text
Student-Performance-Analyzer/
│
├── main.cpp
├── students.csv
├── Student_Performance_Analyzer_Dashboard.xlsx
└── README.md
```

## How to Run

1. Install a C++ compiler such as GCC.
2. Clone or download this repository.
3. Open the project folder in VS Code.
4. Compile the program:

```bash
g++ -std=c++11 -Wall main.cpp -o main.exe
```

5. Run the application:

```bash
./main.exe
```

On Windows PowerShell, use:

```powershell
.\main.exe
```

## Pass Criteria

A student passes when they score at least 40 marks in each subject.

## Excel Dashboard

The Excel dashboard presents:
- Total students
- Class average
- Pass percentage
- Top-performing student
- Subject-wise average marks
- Student performance comparison

## Learning Outcomes

This project demonstrates practical application of C++ programming, file handling, data analysis, validation, and Excel-based visualization.

## Author

Kabir

B.Tech Computer Science Student
