#include <stdio.h>
#include "auth.h"
#include "file_handler.h"

int main() {
    ensure_data_file();

    int ch;

    while (1) {
        printf("\n=== Mess Management System ===\n");
        printf("1. Admin Login\n");
        printf("2. Student Login\n");
        printf("0. Exit\n");
        printf("Choose: ");

        if (scanf("%d", &ch) != 1) {
            while (getchar() != '\n');  // clear buffer
            printf("Invalid input\n");
            continue;
        }

        switch (ch) {
            case 1:
                adminMenu();
                break;

            case 2:
                studentMenu();
                break;

            case 0:
                printf("Exiting...\n");
                return 0;

            default:
                printf("Invalid choice\n");
        }
    }

    return 0;
}
