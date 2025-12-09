#include <stdio.h>
#include "billing.h"
#include "file_handler.h"

void calculateBills() {
    ensure_data_file();
    FILE *fp = fopen(STUDENT_DATA_FILE, "rb+");
    if (!fp) { printf("Failed to open data file for billing\n"); return; }

    Student s;
    while(fread(&s, sizeof(Student), 1, fp) == 1) {
        s.bill = s.mealCount * MEAL_RATE;
        fseek(fp, - (long)sizeof(Student), SEEK_CUR);
        fwrite(&s, sizeof(Student), 1, fp);
    }

    fclose(fp);
}
