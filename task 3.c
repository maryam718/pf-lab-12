#include <stdio.h>
#include <stdlib.h>

typedef struct {
    char name[50];
    int marks;
} Student;

int main() {
    int n,i;
    Student *students;
    printf("Enter the number of students: ");
    scanf("%d", &n);
    students = (Student *)malloc(n * sizeof(Student));
    if (students == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    // Read student data
    for (i = 0; i < n; i++) {
        printf("\nEnter name of student %d: ", i + 1);
        scanf(" %[^\n]s", students[i].name); 
        printf("Enter marks of %s: ", students[i].name);
        scanf("%d", &students[i].marks);
    }

    // Display students who scored more than 75
    printf("\n--- Students scoring more than 75 ---\n");
    for ( i = 0; i < n; i++) {
        if (students[i].marks > 75) {
            printf("Name: %s | Marks: %d\n", students[i].name, students[i].marks);
        }
    }

    free(students);

    return 0;
}

