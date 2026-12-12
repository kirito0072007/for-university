#include <cs50.h>
#include <stdio.h>
#include <stdlib.h>

// 1. Define the Student structure
typedef struct
{
    string name;
    string surname;
    int id;
    float grade;
} Student;

// Function prototype
void find_top_student(Student students[], int count, Student *top_student);

int main(int argc, string argv[])
{
    // Validate command line arguments
    if (argc != 2)
    {
        printf("Usage: ./students <number_of_students>\n");
        return 1;
    }

    // Convert command-line argument to integer
    int num_students = atoi(argv[1]);
    if (num_students <= 0)
    {
        printf("Number of students must be a positive integer.\n");
        return 1;
    }

    // Allocate memory for the array of students
    Student *students = malloc(num_students * sizeof(Student));
    if (students == NULL)
    {
        printf("Memory allocation failed.\n");
        return 1;
    }

    // Prompt user for student details
    for (int i = 0; i < num_students; i++)
    {
        printf("\n--- Enter details for Student %d ---\n", i + 1);
        students[i].name = get_string("First Name: ");
        students[i].surname = get_string("Surname: ");
        students[i].id = get_int("ID: ");
        students[i].grade = get_float("Grade: ");
    }

    // Find student with highest grade
    Student highest_student;
    find_top_student(students, num_students, &highest_student);

    // Print highest grade student in main
    printf("\n====================================\n");
    printf("     STUDENT WITH HIGHEST GRADE     \n");
    printf("====================================\n");
    printf("Name:    %s %s\n", highest_student.name, highest_student.surname);
    printf("ID:      %d\n", highest_student.id);
    printf("Grade:   %.2f\n", highest_student.grade);

    // Free allocated dynamic memory
    free(students);

    return 0;
}

/**
 * Finds the student with the highest grade and copies their info to top_student
 */
void find_top_student(Student students[], int count, Student *top_student)
{
    int top_index = 0;

    for (int i = 1; i < count; i++)
    {
        if (students[i].grade > students[top_index].grade)
        {
            top_index = i;
        }
    }

    // Save the student with the highest grade to the destination variable
    *top_student = students[top_index];
}
