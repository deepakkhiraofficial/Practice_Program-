#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct student {
    int roll;
    char name[50];
    float marks;
    struct student *next; // self-referential pointer
};

int main() {
    struct student *head = NULL, *temp = NULL, *newStudent = NULL;
    int n, i;

    printf("Enter number of students: ");
    scanf("%d", &n);
    getchar(); // clear newline from input buffer

    for (i = 0; i < n; i++) {
        newStudent = (struct student*) malloc(sizeof(struct student));

        printf("\nEnter details for student %d:\n", i + 1);

        
        printf("Name: ");
        fgets(newStudent->name, sizeof(newStudent->name), stdin);
        newStudent->name[strcspn(newStudent->name, "\n")] = '\0'; // remove newline
        
        printf("Roll Number: ");
        scanf("%d", &newStudent->roll);
        getchar(); // clear newline left by scanf
        
        printf("Marks: ");
        scanf("%f", &newStudent->marks);
        getchar(); // clear newline

        newStudent->next = NULL;

        if (head == NULL)
            head = newStudent;
        else
            temp->next = newStudent;

        temp = newStudent;
    }

    printf("\n\n--- Student Marksheet ---\n");
    temp = head;
    while (temp != NULL) {
        printf("\nRoll No: %d", temp->roll);
        printf("\nName: %s", temp->name);
        printf("\nMarks: %.2f\n", temp->marks);
        temp = temp->next;
    }

    // Free memory
    temp = head;
    while (temp != NULL) {
        struct student *del = temp;
        temp = temp->next;
        free(del);
    }

    return 0;
}
