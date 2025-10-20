#include<iostream>
#include<algorithm>
using namespace std;
int main() {
    int marks[STUDENTS][SUBJECTS] = {
        {50, 60, 70},
        {80, 90, 100},
        {30, 40, 50}
    };

    char names[STUDENTS][10] = {"Ali", "Bob", "Cat"};
    int i, j, sum, max = 0, topperIndex = 0;
    float avg;

    // --- Calculate average and print grades ---
    for (i = 0; i < STUDENTS; i++) {
        sum = 0;
        for (j = 0; j < SUBJECTS; j++) {
            sum += marks[i][j];
        }

        avg = sum / (float)SUBJECTS;

        if (avg >= 80)
            printf("%s → Grade A (avg = %.2f)\n", names[i], avg);
        else if (avg >= 60)
            printf("%s → Grade B (avg = %.2f)\n", names[i], avg);
        else if (avg >= 40)
            printf("%s → Grade C (avg = %.2f)\n", names[i], avg);
        else
            printf("%s → Fail (avg = %.2f)\n", names[i], avg);
}