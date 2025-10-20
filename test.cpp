#include<iostream>
#include<algorithm>
using namespace std;
#define STUDENTS 3
#define SUBJECTS 3

// Function to calculate average of marks for a student
float calculateAverage(int marks[], int subjects) {
    int sum = 0;
    for (int i = 0; i < subjects; i++) {
        sum += marks[i];
    }
    return sum / (float)subjects;
}

// Function to determine grade based on average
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

// Function to find the topper (highest total marks)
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

    // --- Print each student's average and grade ---
    for (int i = 0; i < STUDENTS; i++) {
        float avg = calculateAverage(marks[i], SUBJECTS);
        char grade = getGrade(avg);

        if (grade == 'F')
            printf("%s → Fail (avg = %.2f)\n", names[i], avg);
        else
            printf("%s → Grade %c (avg = %.2f)\n", names[i], grade, avg);
    }

    // --- Find and print topper ---
    int topperIndex = findTopper(marks);
    int topperTotal = 0;

    for (int j = 0; j < SUBJECTS; j++) {
        topperTotal += marks[topperIndex][j];
    }

    printf("\nTopper: %s with total marks = %d\n", names[topperIndex], topperTotal);

    return 0;
}