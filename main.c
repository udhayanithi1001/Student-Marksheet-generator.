#include <stdio.h>

// Function to calculate grade
char calculateGrade(float percentage) {
    if (percentage >= 90) return 'A';
    else if (percentage >= 80) return 'B';
    else if (percentage >= 70) return 'C';
    else if (percentage >= 60) return 'D';
    else if (percentage >= 40) return 'E';
    else return 'F';
}

// Function to display mark sheet
void displayMarkSheet(char name[], int roll, float marks[]) {
    float total = 0;
    float percentage;

    printf("\n\n=== STUDENT MARK SHEET ===\n");
    printf("Name: %s\n", name);
    printf("Roll Number: %d\n", roll);
    printf("\nSubject-wise Marks:\n");
    printf("-------------------\n");

    // Subject names
    char subjects[5][20] = {"Mathematics", "Physics", "Chemistry", "English", "Computer"};

    // Display marks for each subject
    for(int i = 0; i < 5; i++) {
        printf("%-12s: %.2f/100\n", subjects[i], marks[i]);
        total += marks[i];
    }

    percentage = total / 5;
    char grade = calculateGrade(percentage);

    printf("\n--- RESULTS ---\n");
    printf("Total Marks: %.2f/500\n", total);
    printf("Percentage: %.2f%%\n", percentage);
    printf("Grade: %c\n", grade);

    // Pass/Fail status
    if(percentage >= 40) {
        printf("Status: PASS\n");
    } else {
        printf("Status: FAIL\n");
    }
    printf("====================\n");
}

int main() {
    char name[50];
    int roll;
    float marks[5];
    char continueProgram;

    printf("=== STUDENT MARK SHEET GENERATOR ===\n");

    do {
        // Get student details
        printf("\nEnter Student Name: ");
        scanf(" %[^\n]", name);

        printf("Enter Roll Number: ");
        scanf("%d", &roll);

        // Get marks for 5 subjects
        printf("\nEnter marks for 5 subjects (out of 100):\n");
        char subjects[5][20] = {"Mathematics", "Physics", "Chemistry", "English", "Computer"};

        for(int i = 0; i < 5; i++) {
            printf("%s: ", subjects[i]);
            scanf("%f", &marks[i]);

            // Validate marks
            while(marks[i] < 0 || marks[i] > 100) {
                printf("Invalid marks! Enter between 0-100: ");
                scanf("%f", &marks[i]);
            }
        }

        // Display the mark sheet
        displayMarkSheet(name, roll, marks);

        // Ask if user wants to continue
        printf("\nGenerate another mark sheet? (y/n): ");
        scanf(" %c", &continueProgram);

    } while(continueProgram == 'y' || continueProgram == 'Y');

    printf("\nThank you for using Mark Sheet Generator!\n");
    return 0;
}
