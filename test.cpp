#include<iostream>
#include<algorithm>
using namespace std;
#define STUDENTS 3
#define SUBJECTS 3

// ─────────────────────────────────────────────
// Function: Calculate the average marks
// Parameters: marks[] (marks of a student), subjects (number of subjects)
// Returns: average marks as a float
// ─────────────────────────────────────────────
float calculateAverage(int marks[], int subjects) {
    int sum = 0;
    for (int i = 0; i < subjects; i++) {
        sum += marks[i];
    }
    return sum / (float)subjects;
}

// ─────────────────────────────────────────────
// Function: Determine grade based on average
// Parameters: avg (average marks)
// Returns: grade as a character ('A', 'B', 'C', or 'F')
// ─────────────────────────────────────────────
char getGrade(float avg) {
    if (avg >= 80)
        return 'A';
    else if (avg >= 60)
        return 'B';
    else if (avg >= 40)
        return 'C';
    else
        return 'F';
}

// ─────────────────────────────────────────────
// Function: Find index of the topper student
// Parameters: marks[STUDENTS][SUBJECTS]
// Returns: index of topper
// ─────────────────────────────────────────────
int findTopper(int marks[STUDENTS][SUBJECTS]) {
    int maxTotal = 0, topperIndex = 0;

    for (int i = 0; i < STUDENTS; i++) {
        int total = 0;
        for (int j = 0; j < SUBJECTS; j++) {
            total += marks[i][j];
        }

        if (total > maxTotal) {
            maxTotal = total;
            topperIndex = i;
        }
    }
    return topperIndex;
}

int main() {
    int marks[STUDENTS][SUBJECTS] = {
        {50, 60, 70},
        {80, 90, 100},
        {30, 40, 50}
    };

    char names[STUDENTS][10] = {"Ali", "Bob", "Cat"};

    printf("=====================================\n");
    printf("     STUDENT GRADE REPORT\n");
    printf("=====================================\n");

    // Print table header
    printf("%-10s %-10s %-10s\n", "Name", "Average", "Grade");
    printf("-------------------------------------\n");

    // Loop through each student
    for (int i = 0; i < STUDENTS; i++) {
        float avg = calculateAverage(marks[i], SUBJECTS);
        char grade = getGrade(avg);

        // Print formatted result for each student
        if (grade == 'F')
            printf("%-10s %-10.2f %-10s\n", names[i], avg, "Fail");
        else
            printf("%-10s %-10.2f %-10c\n", names[i], avg, grade);
    }

    printf("=====================================\n");

    // Find and print topper details
    int topperIndex = findTopper(marks);
    int topperTotal = 0;
    for (int j = 0; j < SUBJECTS; j++) {
        topperTotal += marks[topperIndex][j];
    }

    printf("Topper: %s with Total Marks = %d\n", names[topperIndex], topperTotal);
    printf("=====================================\n");
    cout<<"Hello My name is siam";
    cout<<"What is  your name";

    return 0;
}
