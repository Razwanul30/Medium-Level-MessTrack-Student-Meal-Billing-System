#include <stdio.h>
#include "student.h"
#include "meal.h"
#include "billing.h"
#include "auth.h"

void adminMenu() {
    int ch;

    while (1) {
        printf("\n=== Admin Panel ===\n");
        printf("1. Add Student\n");
        printf("2. View Students\n");
        printf("3. Update Student Room\n");
        printf("4. Add Meal (to student)\n");
        printf("5. Calculate & View Bills\n");
        printf("0. Back\n");
        printf("Choose: ");

        if (scanf("%d", &ch) != 1) { while (getchar()!='\n'); printf("Invalid input\n"); continue; }

        switch(ch) {
            case 1: addStudent(); break;
            case 2: viewStudents(); break;
            case 3: updateRoom(); break;
            case 4: addMeal(); break;
            case 5: calculateBills(); break;
            case 0: return;
            default: printf("Invalid choice\n");
        }
    }
}

void studentMenu() {
    int id, ch;
    printf("\n--- Student Login ---\nEnter your ID: ");
    if (scanf("%d", &id) != 1) { while(getchar()!='\n'); printf("Invalid ID\n"); return; }

    while (1) {
        printf("\nStudent Menu (ID: %d)\n", id);
        printf("1. View Profile\n2. View Bill\n0. Back\nChoose: ");

        if (scanf("%d", &ch) != 1) { while(getchar()!='\n'); printf("Invalid input\n"); continue; }

        switch(ch) {
            case 1: showStudentInfo(id); break;
            case 2: calculateBills(); showStudentInfo(id); break;
            case 0: return;
            default: printf("Invalid choice\n");
        }
    }
}
