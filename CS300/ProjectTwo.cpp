// Name: Pedro Ramirez
// Course: CS 300 - Data Structures and Algorithms
// Professor: Susalla
// Project: Project Two - Advising Assistance Program
// Date: October 12, 2026

// CS 300 Project Two - ABCU Advising Assistance Program
// Reads course data from a CSV file and displays course information.
#include <algorithm>
#include <cctype>
#include <fstream>
#include <iostream>
#include <sstream>
#include <string>
#include <vector>
using namespace std;

struct Course {
    string number;
    string title;
    vector<string> prerequisites;
};

string trim(const string& value) {
    const string whitespace = " \t\r\n";
    size_t first = value.find_first_not_of(whitespace);
    if (first == string::npos) return "";
    size_t last = value.find_last_not_of(whitespace);
    return value.substr(first, last - first + 1);
}

string uppercase(string value) {
    transform(value.begin(), value.end(), value.begin(),
              [](unsigned char ch) { return static_cast<char>(toupper(ch)); });
    return value;
}

const Course* findCourse(const vector<Course>& courses, const string& number) {
    for (const Course& course : courses) {
        if (course.number == number) return &course;
    }
    return nullptr;
}

bool loadCourses(const string& filename, vector<Course>& courses) {
    ifstream input(filename);
    if (!input.is_open()) {
        cout << "Error: Could not open file '" << filename << "'.\n";
        return false;
    }

    vector<Course> loaded;
    string line;
    int lineNumber = 0;
    while (getline(input, line)) {
        ++lineNumber;
        if (trim(line).empty()) continue;
        stringstream row(line);
        Course course;
        if (!getline(row, course.number, ',') || !getline(row, course.title, ',')) {
            cout << "Error: Invalid course data on line " << lineNumber << ".\n";
            return false;
        }
        course.number = uppercase(trim(course.number));
        course.title = trim(course.title);
        if (course.number.empty() || course.title.empty() || findCourse(loaded, course.number)) {
            cout << "Error: Missing or duplicate course data on line " << lineNumber << ".\n";
            return false;
        }
        string prerequisite;
        while (getline(row, prerequisite, ',')) {
            prerequisite = uppercase(trim(prerequisite));
            if (!prerequisite.empty()) course.prerequisites.push_back(prerequisite);
        }
        loaded.push_back(course);
    }
    if (loaded.empty()) {
        cout << "Error: No course records found.\n";
        return false;
    }
    // Validate prerequisites after reading all rows (which may be unordered).
    for (const Course& course : loaded) {
        for (const string& prerequisite : course.prerequisites) {
            if (!findCourse(loaded, prerequisite)) {
                cout << "Error: Unknown prerequisite " << prerequisite
                     << " for " << course.number << ".\n";
                return false;
            }
        }
    }
    courses = loaded; // Replace previous data only after successful validation.
    cout << courses.size() << " courses loaded successfully.\n";
    return true;
}

void printCourseList(const vector<Course>& courses) {
    vector<Course> sorted = courses;
    sort(sorted.begin(), sorted.end(), [](const Course& a, const Course& b) {
        return a.number < b.number;
    });
    cout << "Here is a sample schedule:\n\n";
    for (const Course& course : sorted)
        cout << course.number << ", " << course.title << '\n';
}

void printCourse(const vector<Course>& courses, const string& number) {
    const Course* course = findCourse(courses, uppercase(trim(number)));
    if (!course) {
        cout << "Error: Course not found.\n";
        return;
    }
    cout << course->number << ", " << course->title << '\n';
    if (course->prerequisites.empty()) {
        cout << "Prerequisites: None\n";
        return;
    }
    cout << "Prerequisites: ";
    for (size_t i = 0; i < course->prerequisites.size(); ++i) {
        if (i > 0) cout << ", ";
        const string& number = course->prerequisites[i];
        const Course* prerequisite = findCourse(courses, number);
        cout << number;
        if (prerequisite) cout << " (" << prerequisite->title << ")";
    }
    cout << '\n';
}

int main() {
    vector<Course> courses;
    string choice;
    cout << "Welcome to the course planner.\n";
    while (true) {
        cout << "\n    1. Load Data Structure.\n"
             << "    2. Print Course List.\n"
             << "    3. Print Course.\n"
             << "    9. Exit\n\n"
             << "What would you like to do? ";
        if (!getline(cin, choice)) break;
        choice = trim(choice);
        if (choice == "1") {
            string filename;
            cout << "Enter the course data file name: ";
            if (!getline(cin, filename)) break;
            loadCourses(trim(filename), courses);
        } else if (choice == "2") {
            if (courses.empty()) cout << "Please load course data first (option 1).\n";
            else printCourseList(courses);
        } else if (choice == "3") {
            if (courses.empty()) cout << "Please load course data first (option 1).\n";
            else {
                string number;
                cout << "What course do you want to know about? ";
                if (!getline(cin, number)) break;
                printCourse(courses, number);
            }
        } else if (choice == "9") {
            cout << "Thank you for using the course planner!\n";
            break;
        } else {
            cout << choice << " is not a valid option.\n";
        }
    }
    return 0;
}
